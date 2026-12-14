#include<iostream>
#include<vector>
#include<utility>
#include<string>
#include <iomanip>


class phuong_tien {
protected:
	int ma_xe;
	int gio_vao;
	int gio_do;
public:
	phuong_tien() {}
	phuong_tien(int id, int entry, int duration) {}
	~phuong_tien() {}
	virtual phuong_tien* clone() const = 0;
	virtual int lay_ma() const = 0;
	virtual double tinh_phi() const = 0;
	virtual void hien_thi() const = 0;
	virtual std::string lay_loai() const = 0;
	virtual ~phuong_tien() {};
};

phuong_tien::phuong_tien(int id, int entry, int duration) {
	ma_xe = id;
	gio_vao = entry;
	gio_do = duration;
}


class oto : public phuong_tien {
private:
	int so_cho;
public:
	oto();
	oto(int id, int entry, int duration) {}
	oto(int id, int entry, int duration, int so_cho) {}
	int lay_ma() const override { return ma_xe; }
	double tinh_phi() const override;
	void hien_thi() const override;
	std::string lay_loai() const override;
	phuong_tien* clone() const override {
		return new oto(*this);
	}
};

oto::oto() {
	ma_xe = 0;
	gio_vao = 0;
	gio_do = 0; so_cho = 0;
}

oto::oto(int id, int entry, int duration) {
	ma_xe = id;
	gio_vao = entry;
	gio_do = duration; so_cho = 0;
}

oto::oto(int id, int entry, int duration, int number) {
	ma_xe = id;
	gio_vao = entry;
	gio_do = duration;
	so_cho = number;
}

double oto::tinh_phi() const {
	double gia = 6.0;
	bool cao_diem = (gio_vao >= 6 && gio_vao <= 9) || (gio_vao >= 15 && gio_vao <= 18);
	double tong = 0;
	for (int h = 0; h < gio_do; ++h) {
		if (h < 2) tong += gia * (cao_diem ? 1.30 : 0.95);
		else       tong += gia * 0.90;
	}
	return tong;
}

void oto::hien_thi() const {
	std::cout << "Ma xe : " << ma_xe << "\n";
	std::cout << "Gio vao : " << gio_vao << "\n";
	std::cout << "Gio do : " << gio_do << "\n";
	std::cout << "So cho : " << so_cho << "\n";
	std::cout << "Phi : " << tinh_phi() << "\n";
}

std::string oto::lay_loai() const {
	return "Car";
}

class xemay : public phuong_tien {
private:
	int dungtichxilanh;
public:
	xemay();
	xemay(int id, int entry, int duration) {}
	xemay(int id, int entry, int duration, int eneigne) {}
	int lay_ma() const override { return ma_xe; }
	double tinh_phi() const override;
	void hien_thi() const override;
	std::string lay_loai() const override;
	phuong_tien* clone() const override {
		return new xemay(*this);
	}
};

xemay::xemay() {
	ma_xe = 0;
	gio_vao = 0;
	gio_do = 0; dungtichxilanh = 0;
}

xemay::xemay(int id, int entry, int duration) {
	ma_xe = id;
	gio_vao = entry;
	gio_do = duration; dungtichxilanh = 0;
}

xemay::xemay(int id, int entry, int duration, int enegine) {
	ma_xe = id;
	gio_vao = entry;
	gio_do = duration; dungtichxilanh = enegine;
}

double xemay::tinh_phi() const {
	double gia = 4.0;
	bool cao_diem = (gio_vao >= 6 && gio_vao <= 9) || (gio_vao >= 15 && gio_vao <= 18);
	double tong = 0;
	for (int h = 0; h < gio_do; ++h) {
		if (h < 2) tong += gia * (cao_diem ? 1.30 : 0.95);
		else       tong += gia * 0.90;
	}
	return tong;
}

void xemay::hien_thi() const {
	std::cout << "Ma xe : " << ma_xe << "\n";
	std::cout << "Gio vao : " << gio_vao << "\n";
	std::cout << "Gio do : " << gio_do << "\n";
	std::cout << "Dung tich xi lanh : " << dungtichxilanh << "\n";
	std::cout << "Phi : " << tinh_phi() << "\n";
}

std::string xemay::lay_loai() const {
	return "Motorcycle";
}

class xedap : public phuong_tien {
private:
	bool laxedien;
public:
	xedap();
	xedap(int id, int entry, int duration) {}
	xedap(int id, int entry, int duration, bool isElectric) {}
	int lay_ma() const override { return ma_xe; }
	double tinh_phi() const override;
	void hien_thi() const override;
	std::string lay_loai() const override;
	phuong_tien* clone() const override {
		return new xedap(*this);
	}
};

xedap::xedap() {
	ma_xe = 0;
	gio_vao = 0;
	gio_do = 0; laxedien = false;
}

xedap::xedap(int id, int entry, int duration) {
	ma_xe = id;
	gio_vao = entry;
	gio_do = duration; laxedien = false;
}

xedap::xedap(int id, int entry, int duration, bool isElectric) {
	ma_xe = id;
	gio_vao = entry;
	gio_do = duration; laxedien = isElectric;
}

double xedap::tinh_phi() const {
	double gia = 2.0;
	bool cao_diem = (gio_vao >= 6 && gio_vao <= 9) || (gio_vao >= 15 && gio_vao <= 18);
	double tong = 0;
	for (int h = 0; h < gio_do; ++h) {
		if (h < 2) tong += gia * (cao_diem ? 1.30 : 0.95);
		else       tong += gia * 0.90;
	}
	return tong;
}

void xedap::hien_thi() const {
	std::cout << "Ma xe : " << ma_xe << "\n";
	std::cout << "Gio vao : " << gio_vao << "\n";
	std::cout << "Gio do : " << gio_do << "\n";
	if (laxedien) {
		std::cout << "La xe dien" << "\n";
	}
	else std::cout << "Ko la xe dien" << "\n";
	std::cout << "Phi : " << tinh_phi() << "\n";
}

std::string xedap::lay_loai() const {
	return "Bicycle";
}

class bai_xe {
	int ma_bai;
	char kich_thuoc;
	int suc_chua;
	int so_xe_hien_tai;
	std::vector<std::unique_ptr<phuong_tien>> phuong_tiens;
public:
	bai_xe() : ma_bai(0), kich_thuoc('S'), suc_chua(0), so_xe_hien_tai(0) {}
	bai_xe(int ma, char kich, int suc, int so = 0){
		ma_bai = ma;
		kich_thuoc = kich;
		suc_chua = suc;
		so_xe_hien_tai = so;
	}
	int lay_ma() const { return ma_bai; }
	bool them_xe_vao(std::unique_ptr<phuong_tien> v);
	bool xoa(int ma_xe);
	const std::vector<std::unique_ptr<phuong_tien>>& lay_xe(int id_xe) const;

};

bool bai_xe::them_xe_vao(std::unique_ptr<phuong_tien> v) {
	std::unique_ptr<phuong_tien> v1 = std::move(v);
	if(v1 == nullptr)
		return false;
	phuong_tiens.push_back(std::move(v1));
	return true;
}

bool bai_xe::xoa(int ma_xe) {
	//hoac la viet thanh kieu du lieu auto
	for (std::vector<std::unique_ptr<phuong_tien>>::iterator i = phuong_tiens.begin(); i != phuong_tiens.end(); ++i) {
		if ((*i)->lay_ma() == ma_xe) {
			phuong_tiens.erase(i);
			return true;
		}
	}
	return false;
}

const std::vector<std::unique_ptr<phuong_tien>>& bai_xe::lay_xe(int id_xe) const {
	return phuong_tiens;
}

class SystemInterface {
	std::vector<bai_xe> bai_xes;
public:
	void chay();
};

void SystemInterface::chay() {
	int chon;
	std::cout << "===== QUAN LY BAI DO XE =====\n";
	std::cout << "1 : tạo bãi đỗ xe mới\n";
	std::cout << "2 : thêm xe vào bãi đỗ\n";
	std::cout << "3 : xóa bãi đỗ xe\n";
	std::cout << "4 : lấy xe ra khỏi bãi đỗ\n";
	std::cout << "5 : hiển thị tất cả bãi đỗ xe\n";
	std::cout << "6 : hiển thị xe theo bãi đỗ\n";
	std::cout << "7 : liệt kê xe theo loại\n";
	std::cout << "8 : tóm tắt phí đỗ xe trung bình\n";
	std::cout << "9 : thoát\n";
	while (chon != 9) {
		std::cin >> chon;
		switch (chon) {
		case 1: {
			int ma;
			char kich;
			int suc;
			int so;
			std::cout << "Nhập mã bãi đỗ xe: ";
			std::cin >> ma;
			std::cout << "Nhập kích thước bãi đỗ xe: ";
			std::cin >> kich;
			std::cout << "Nhập sức chứa của bãi đỗ xe: ";
			std::cin >> suc;
			std::cout << "Nhập số lượng xe hiện tại: ";
			std::cin >> so;
			bai_xe a = bai_xe(ma, kich, suc, so);
			bai_xes.emplace_back(a);
			break;
		}
		case 2: {
			int mabai;
			std::cout << "Nhập mã bãi đỗ xe để thêm xe: ";
			std::cin >> mabai;
			std::string loaixe;
			std::cout << "Loại xe ( oto,  xemay, xedap): ";
			getline(std::cin, loaixe);
			if (loaixe == "oto") {
				int ma_xe, gio_vao, gio_do, so_cho;
				std::cout << "Mã xe :";
				std::cin >> ma_xe;
				std::cout << "Giờ vào";
				std::cin >> gio_vao;
				std::cout << "Giờ đỗ";
				std::cin >> gio_do;
				std::cout << "Số chỗ :";
				std::cin >> so_cho;
				oto a = oto(ma_xe, gio_vao, gio_do, so_cho);
				for (std::vector<bai_xe>::iterator i = bai_xes.begin(); i != bai_xes.end(); ++i) {
					if (i->lay_ma() == mabai) {
						i->them_xe_vao(std::make_unique<oto>(a));
						break;
					}
				}

				if (loaixe == "xemay") {
					int ma_xe, gio_vao, gio_do, dungtich;
					std::cout << "Mã xe :";
					std::cin >> ma_xe;
					std::cout << "Giờ vào";
					std::cin >> gio_vao;
					std::cout << "Giờ đỗ";
					std::cin >> gio_do;
					std::cout << "Dung tích xi lanh :";
					std::cin >> dungtich;
					xemay a = xemay(ma_xe, gio_vao, gio_do, dungtich);
					for (std::vector<bai_xe>::iterator i = bai_xes.begin(); i != bai_xes.end(); ++i) {
						if (i->lay_ma() == mabai) {
							i->them_xe_vao(std::make_unique<xemay>(a));
							break;
						}
					}
				}

				if (loaixe == "xedap") {
					int ma_xe, gio_vao, gio_do, laxedien;
					std::cout<< "Mã xe : ";
					std::cin >> ma_xe;
					std::cout << "Giờ vào";
					std::cin >> gio_vao;
					std::cout << "Giờ đỗ";
					std::cin >> gio_do;
					std::cout << "Là xe điện ? có : 1 , không : 0";
					std::cin >> laxedien;
					bool dien = false;
					if (laxedien == 1) {
						dien = true;
					}
					xedap a = xedap(ma_xe, gio_vao, gio_do, dien);
					for (std::vector<bai_xe>::iterator i = bai_xes.begin(); i != bai_xes.end(); ++i) {
						if (i->lay_ma() == mabai) {
							i->them_xe_vao(std::make_unique<xedap>(a));
							break;
						}
					}
				}
				break;

			}

		}

		}
	}
}





















//#include<iostream>
//#include<vector>
//#include<utility>
//#include<string>
//#include <iomanip>
//
//class phuong_tien {
//protected :
//    int ma_xe;
//	int gio_vao;
//	int gio_do;
//public:
//	phuong_tien() {}
//	phuong_tien(int id, int entry , int duration){}
//	~phuong_tien(){}
//	virtual phuong_tien* clone() const = 0;
//	virtual int lay_ma() const = 0;
//	virtual double tinh_phi() const = 0;
//	virtual void hien_thi() const = 0;
//	virtual std::string lay_loai() const = 0;
//	virtual ~phuong_tien() {};
//};
//
//phuong_tien :: phuong_tien(int id, int entry, int duration) {
//	ma_xe = id;
//	gio_vao = entry;
//	gio_do = duration;
//}
//
//
//class oto : public phuong_tien{
//private:
//	int so_cho;
//public:
//	oto();
//	oto(int id , int entry , int duration){}
//	oto(int id , int entry , int duration , int so_cho){}
//	int lay_ma() const override { return ma_xe; }
//	double tinh_phi() const override;
//	void hien_thi() const override;
//	std::string lay_loai() const override;
//	phuong_tien* clone() const override {
//		return new oto(*this);
//	}
//};
//
//oto::oto() {
//	ma_xe = 0;
//	gio_vao = 0;
//	gio_do = 0; so_cho = 0;
//}
//
//oto::oto(int id, int entry, int duration) {
//	ma_xe = id;
//	gio_vao = entry;
//	gio_do = duration; so_cho = 0;
//}
//
//oto::oto(int id, int entry, int duration, int number) {
//	ma_xe = id;
//	gio_vao = entry;
//	gio_do = duration;
//	so_cho = number;
//}
//
//double oto::tinh_phi() const {
//	double gia = 6.0;
//    bool cao_diem = (gio_vao >= 6 && gio_vao <= 9) || (gio_vao >= 15 && gio_vao <= 18);
//    double tong = 0;
//    for (int h = 0; h < gio_do; ++h) {
//        if (h < 2) tong += gia * (cao_diem ? 1.30 : 0.95);
//        else       tong += gia * 0.90;
//    }
//    return tong;
//}
//
//void oto::hien_thi() const{
//	std::cout << "Ma xe : " << ma_xe << "\n";
//	std::cout << "Gio vao : " << gio_vao << "\n";
//	std::cout << "Gio do : " << gio_do << "\n";
//	std::cout << "So cho : " << so_cho << "\n";
//	std::cout << "Phi : " << tinh_phi() << "\n";
//}
//
//std::string oto::lay_loai() const {
//	return "Car";
//}
//
//class xemay : public phuong_tien{
//private:
//	int dungtichxilanh;
//public:
//	xemay() ;
//	xemay(int id , int entry, int duration){}
//	xemay(int id, int entry, int duration , int eneigne){}
//	int lay_ma() const override { return ma_xe; }
//	double tinh_phi() const override;
//	void hien_thi() const override;
//	std::string lay_loai() const override;
//	phuong_tien* clone() const override {
//		return new xemay(*this);
//	}
//};
//
//xemay::xemay(){
//	ma_xe = 0;
//	gio_vao = 0;
//	gio_do = 0; dungtichxilanh = 0;
//}
//
//xemay::xemay(int id, int entry, int duration) {
//	ma_xe = id;
//	gio_vao = entry;
//	gio_do = duration; dungtichxilanh = 0;
//}
//
//xemay::xemay(int id, int entry, int duration, int enegine) {
//	ma_xe = id;
//	gio_vao = entry;
//	gio_do = duration; dungtichxilanh = enegine;
//}
//
//double xemay::tinh_phi() const {
//	double gia = 4.0;
//	bool cao_diem = (gio_vao >= 6 && gio_vao <= 9) || (gio_vao >= 15 && gio_vao <= 18);
//	double tong = 0;
//	for (int h = 0; h < gio_do; ++h) {
//		if (h < 2) tong += gia * (cao_diem ? 1.30 : 0.95);
//		else       tong += gia * 0.90;
//	}
//	return tong;
//}
//
//void xemay::hien_thi() const {
//	std::cout << "Ma xe : " << ma_xe << "\n";
//	std::cout << "Gio vao : " << gio_vao << "\n";
//	std::cout << "Gio do : " << gio_do << "\n";
//	std::cout << "Dung tich xi lanh : " << dungtichxilanh << "\n";
//	std::cout << "Phi : " << tinh_phi() << "\n";
//}
//
//std::string xemay::lay_loai() const {
//	return "Motorcycle";
//}
//
//class xedap : public phuong_tien {
//private :
//	bool laxedien;
//public:
//	xedap() ;
//	xedap(int id, int entry, int duration) {}
//	xedap(int id, int entry, int duration, bool isElectric) {}
//	int lay_ma() const override { return ma_xe; }
//	double tinh_phi() const override;
//	void hien_thi() const override;
//	std::string lay_loai() const override;
//	phuong_tien* clone() const override {
//		return new xedap(*this);
//	}
//};
//
//xedap::xedap() {
//	ma_xe = 0;
//	gio_vao = 0;
//	gio_do = 0; laxedien = false;
//}
//
//xedap::xedap(int id, int entry, int duration) {
//	ma_xe = id;
//	gio_vao = entry;
//	gio_do = duration; laxedien = false;
//}
//
//xedap::xedap(int id, int entry, int duration , bool isElectric) {
//	ma_xe = id;
//	gio_vao = entry;
//	gio_do = duration; laxedien = isElectric;
//}
//
//double xedap::tinh_phi() const {
//	double gia = 2.0;
//	bool cao_diem = (gio_vao >= 6 && gio_vao <= 9) || (gio_vao >= 15 && gio_vao <= 18);
//	double tong = 0;
//	for (int h = 0; h < gio_do; ++h) {
//		if (h < 2) tong += gia * (cao_diem ? 1.30 : 0.95);
//		else       tong += gia * 0.90;
//	}
//	return tong;
//}
//
//void xedap::hien_thi() const {
//	std::cout << "Ma xe : " << ma_xe << "\n";
//	std::cout << "Gio vao : " << gio_vao << "\n";
//	std::cout << "Gio do : " << gio_do << "\n";
//	if (laxedien) {
//		std::cout << "La xe dien" << "\n";
//	}
//	else std::cout << "Ko la xe dien" << "\n";
//	std::cout << "Phi : " << tinh_phi() << "\n";
//}
//
//std::string xedap::lay_loai() const {
//	return "Bicycle";
//}
//
//class bai_xe {
//private:
//	int ma_bai;
//	char kich_thuoc;
//	int suc_chua;
//	int so_xe_hien_tai;
//
//public:
//	phuong_tien** phuong_tiens;
//	bool* co;
//	bai_xe();
//	bai_xe(int ma, char kt);
//
//
//	int lay_ma() const;
//	bool xoa(int ma_xe);
//	bool chua(int ma_xe) const;
//	void hien_thi() const;
//	bool co_loai(std::string loai, int& dem, double& tong) const;
//	bool bai_day() const;
//	bool them_xe_vao(const phuong_tien& v);
//	int tim_chi_so_xe(int id_xe) const;
//	void doi_kich_thuoc(int suc_chua_moi);
//	~bai_xe() {
//		for (int i = 0; i < suc_chua; ++i) {
//			delete phuong_tiens[i];
//		}
//		delete[] phuong_tiens;
//		delete[] co;
//	}
//	bai_xe& operator = (const bai_xe& a) {
//		for (int i = 0; i < suc_chua; ++i) {
//			delete phuong_tiens[i];
//		}
//		delete[] phuong_tiens;
//		delete[] co;
//
//		ma_bai = a.ma_bai;
//		kich_thuoc = a.kich_thuoc;
//		suc_chua = a.suc_chua;
//		so_xe_hien_tai = a.so_xe_hien_tai;
//
//		phuong_tiens = new phuong_tien * [suc_chua];
//		co = new bool[suc_chua];
//
//		for (int i = 0; i < suc_chua; ++i) {
//			co[i] = a.co[i];
//			if (a.co[i] && a.phuong_tiens[i] != nullptr) {
//				phuong_tiens[i] = a.phuong_tiens[i]->clone();
//			}
//			else {
//				phuong_tiens[i] = nullptr;
//			}
//		}
//		return *this;
//	}
//};
//
//bai_xe::bai_xe() : so_xe_hien_tai(0), ma_bai(0), kich_thuoc('S'), suc_chua(0), phuong_tiens(nullptr), co(nullptr) {}
//
//bai_xe::bai_xe(int ma, char kt) : so_xe_hien_tai(0), ma_bai(ma), kich_thuoc(kt),
//suc_chua(kt == 'S' ? 1 : kt == 'M' ? 2 : 3), phuong_tiens(new phuong_tien* [suc_chua]), co(new bool[suc_chua]) {
//	for (int i = 0; i < suc_chua; ++i) {
//		phuong_tiens[i] = nullptr;
//		co[i] = false;
//	}
//}
//
//int bai_xe::lay_ma() const { return ma_bai; }
//
//bool bai_xe::xoa(int ma_xe) {
//	for (int i = 0; i < suc_chua; ++i) {
//		if (co[i] && phuong_tiens[i]->lay_ma() == ma_xe) {
//			delete phuong_tiens[i];
//			for (int j = i; j < so_xe_hien_tai - 1; ++j) {
//				phuong_tiens[j] = phuong_tiens[j + 1];
//				co[j] = co[j + 1];
//			}
//			phuong_tiens[so_xe_hien_tai - 1] = nullptr;
//			co[so_xe_hien_tai - 1] = false;
//			so_xe_hien_tai--;
//			return true;
//		}
//	}
//
//
//	return false;
//}
//
//bool bai_xe::chua(int ma_xe) const {
//	for (int i = 0; i < so_xe_hien_tai; ++i) {
//		if (co[i] && phuong_tiens[i]->lay_ma() == ma_xe) {
//			return true;
//		}
//	}
//	return false;
//}
//
//void bai_xe::hien_thi() const {
//	int cap = (kich_thuoc == 'S') ? 1 : (kich_thuoc == 'M') ? 2 : 3;
//	int so_xe = 0;
//	for (int i = 0; i < suc_chua; ++i) {
//		if (co[i]) {
//			++so_xe;
//		}
//	}
//	std::cout << "Bai " << ma_bai << " [" << kich_thuoc << "] "
//		<< so_xe << "/" << cap << " xe\n";
//	for (int i = 0; i < suc_chua; ++i) {
//		if (co[i]) {
//			phuong_tiens[i]->hien_thi();
//		}
//	}
//}
//
//bool bai_xe::co_loai(std::string loai, int& dem, double& tong) const {
//	dem = 0; tong = 0;
//	for (int i = 0; i < suc_chua; ++i) {
//		if (co[i] && phuong_tiens[i]->lay_loai() == loai) {
//			++dem;
//			tong += phuong_tiens[i]->tinh_phi();
//		}
//	}
//	return dem > 0;
//}
//
//bool bai_xe::bai_day() const {
//	return so_xe_hien_tai >= suc_chua;
//}
//
//bool bai_xe::them_xe_vao(const phuong_tien& v) {
//	for (int i = 0; i < suc_chua; ++i) {
//		if (!co[i]) {
//			phuong_tiens[i] = v.clone();
//			co[i] = true;
//			so_xe_hien_tai++;
//			return true;
//		}
//	}
//	so_xe_hien_tai = suc_chua;
//	doi_kich_thuoc(suc_chua * 2);
//	for (int i = 0; i < suc_chua; ++i) {
//		if (!co[i]) {
//			phuong_tiens[i] =  v.clone();
//			co[i] = true;
//			so_xe_hien_tai++;
//			return true;
//		}
//	}
//	return false;
//}
//
//int bai_xe::tim_chi_so_xe(int id_xe) const {
//	for (int i = 0; i < so_xe_hien_tai; ++i) {
//		if (co[i] && phuong_tiens[i]->lay_ma() == id_xe) {
//			return i;
//		}
//	}
//	return -1;
//}
//
//
//void bai_xe::doi_kich_thuoc(int suc_chua_moi) {
//	phuong_tien** phuong_tiens_moi = new phuong_tien * [suc_chua_moi];
//	bool* co_moi = new bool[suc_chua_moi];
//	for (int i = 0; i < suc_chua; ++i) {
//		phuong_tiens_moi[i] = phuong_tiens[i];
//		co_moi[i] = co[i];
//	}
//	for (int i = suc_chua; i < suc_chua_moi; ++i) {
//		phuong_tiens_moi[i] = nullptr;
//		co_moi[i] = false;
//	}
//
//	delete[] phuong_tiens;
//	delete[] co;
//
//	phuong_tiens = phuong_tiens_moi;
//	co = co_moi;
//    suc_chua = suc_chua_moi;
//
//	if (suc_chua == 1) {
//		kich_thuoc = 'S';
//	}
//	else if (suc_chua == 2) {
//		kich_thuoc = 'M';
//	}
//	else {
//		kich_thuoc = 'L';
//	}
//}
//
//class SystemInterface {
//private:
//	int suc_chua_bai;
//	bool* co;
//	bai_xe** bai_xes;
//
//
//	int so_bai_hien_tai;
//
//public:
//	SystemInterface();
//	bool ton_tai_bai(int ma) const;
//	bool ton_tai_xe(int ma) const;
//	int sinh_id() const;
//	void runMenu();
//	void thay_doi_kich_thuoc_bai(int suc_chua_moi);
//	~SystemInterface() {
//		for (int i = 0; i < suc_chua_bai; ++i) {
//			delete bai_xes[i];
//		}
//		delete[] bai_xes;
//		delete[] co;
//	}
//};
//
//SystemInterface::SystemInterface() : suc_chua_bai(5), so_bai_hien_tai(0), co(new bool[suc_chua_bai]), bai_xes(new bai_xe* [suc_chua_bai]) {
//	for (int i = 0; i < suc_chua_bai; ++i) {
//		co[i] = false;
//		bai_xes[i] = nullptr;
//	}
//}
//
//bool SystemInterface::ton_tai_bai(int ma) const {
//	for (int i = 0; i < suc_chua_bai; ++i) {
//		if (co[i] && bai_xes[i]->lay_ma() == ma) {
//			return true;
//		}
//	}
//	return false;
//}
//bool SystemInterface::ton_tai_xe(int ma) const {
//	for (int i = 0; i < suc_chua_bai; ++i) {
//		if (co[i] && bai_xes[i]->tim_chi_so_xe(ma) != -1) {
//			return true;
//		}
//	}
//	return false;
//}
//int SystemInterface::sinh_id() const {
//	srand(time(0));
//	bool sinhma = true;
//	int ma;
//	while (sinhma == true) {
//		ma = rand() % 10000;
//		if (!ton_tai_bai(ma)) {
//			sinhma = false;
//		}
//	}
//	return ma;
//}
//
//void SystemInterface::thay_doi_kich_thuoc_bai(int suc_chua_moi) {
//	bai_xe** bai_xes_moi = new bai_xe * [suc_chua_moi];
//	bool* co_moi = new bool[suc_chua_moi];
//	for (int i = 0; i < suc_chua_bai; i++) {
//		bai_xes_moi[i] = bai_xes[i];
//		co_moi[i] = co[i];
//	}
//	for (int i = suc_chua_bai; i < suc_chua_moi; i++) {
//		bai_xes_moi[i] = nullptr;
//		co_moi[i] = false;
//	}
//	delete[] bai_xes;
//	delete[] co;
//	bai_xes = bai_xes_moi;
//	co = co_moi;
//	suc_chua_bai = suc_chua_moi;
//}
//
//void SystemInterface::runMenu() {
//	int chon;
//	while (true) {
//		std::cout << "\n===== QUAN LY BAI DO XE =====\n";
//		std::cout << "1. Tao bai do\n";
//		std::cout << "2. Them xe\n";
//		std::cout << "3. Xoa bai do\n";
//		std::cout << "4. Lay xe ra\n";
//		std::cout << "5. Hien thi tat ca bai do\n";
//		std::cout << "6. Hien thi xe theo bai\n";
//		std::cout << "7. Liet ke xe theo loai\n";
//		std::cout << "8. Bao cao phi trung binh\n";
//		std::cout << "9. Thoat\n";
//		std::cout << "Chon: ";
//		std::cin >> chon;
//		//các e chuyển sang lệnh switch cho thầy
//		switch (chon) {
//		case 1: {
//			int ma; char kt;
//			if (so_bai_hien_tai >= suc_chua_bai) {
//				thay_doi_kich_thuoc_bai(suc_chua_bai * 2);
//			}
//			std::cout << "Ma bai: "; std::cin >> ma;
//			if (ton_tai_bai(ma)) {
//				std::cout << "Bai da ton tai\n";
//				ma = sinh_id();
//			}
//			std::cout << "Kich thuoc (S/M/L): "; std::cin >> kt;
//			for (int i = 0; i < suc_chua_bai; ++i) {
//				if (!co[i]) {
//					bai_xes[i] = new bai_xe(ma, kt);
//					co[i] = true;
//					so_bai_hien_tai++;
//					std::cout << "Da tao bai " << ma << "\n";
//					break;
//				}
//			}
//			break;
//		}
//		case 2: {
//			int ma, gio, tg; std::string loai;
//			std::cout << "Ma xe: "; std::cin >> ma;
//			if (ton_tai_xe(ma)) {
//				std::cout << "Xe da ton tai\n";
//				ma = sinh_id();
//			}
//			std::cout << "Loai (Car/Motorcycle/Bicycle): "; std::cin >> loai;
//			std::cout << "Gio vao (0-23): "; std::cin >> gio;
//			std::cout << "Thoi luong (1-23): "; std::cin >> tg;
//			phuong_tien* v = nullptr;
//
//			if (loai == "Car") {
//				v = new oto(ma, gio, tg);
//			}
//			else if (loai == "Motorcycle") {
//				v = new xemay(ma, gio, tg);
//			}
//			else if (loai == "Bicycle") {
//				v = new xedap(ma, gio, tg);
//			}
//
//			for (int i = 0; i < suc_chua_bai; ++i) {
//				if (co[i]&&bai_xes[i] != nullptr) {
//					bai_xes[i]->them_xe_vao(*v);
//					std::cout << "Da them xe " << ma << " vao bai " << bai_xes[i]->lay_ma() << "\n";
//					break;
//				}
//			}
//			std::cout << "Het bai r";
//			break;
//		}
//		case 3: {
//			int ma;
//			std::cout << "Ma bai can xoa: "; std::cin >> ma;
//			for (int i = 0; i < suc_chua_bai; ++i) {
//				if (co[i] && bai_xes[i]->lay_ma() == ma) {
//					delete bai_xes[i];
//					for (int j = i; j < suc_chua_bai - 1; ++j) {
//						bai_xes[j] = bai_xes[j + 1];
//						co[j] = co[j + 1];
//					}
//					bai_xes[suc_chua_bai - 1] = nullptr;
//					co[suc_chua_bai - 1] = false;
//					so_bai_hien_tai--;
//					break;
//				}
//			}
//			std::cout << "Ko tim thay bai " << ma << "\n";
//			break;
//		}
//		case 4: {
//			int ma;
//			std::cout << "Ma xe can lay ra: "; std::cin >> ma;
//			for (int i = 0; i < suc_chua_bai; ++i) {
//				for (int j = 0; j < 3; ++j) {
//					if (bai_xes[i] != nullptr && bai_xes[i]->phuong_tiens[j] != nullptr && bai_xes[i]->phuong_tiens[j]->lay_ma() == ma) {
//						bai_xes[i]->xoa(ma);
//						std::cout << "Da lay xe ra\n";
//						break;
//					}
//				}
//			}
//			std::cout << "Khong tim thay xe";
//			break;
//		}
//		case 5: {
//			for (int i = 0; i < so_bai_hien_tai; ++i) {
//				if (co[i] && bai_xes[i] != nullptr) {
//					bai_xes[i]->hien_thi();
//				}
//			}
//			break;
//		}
//		case 6: {
//			int ma;
//			std::cout << "Ma bai: "; std::cin >> ma;
//			for (int i = 0; i < suc_chua_bai; ++i) {
//				if (co[i] && bai_xes[i] != nullptr && bai_xes[i]->lay_ma() == ma) {
//					bai_xes[i]->hien_thi();
//					break;
//				}
//			}
//			std::cout << "Ko tim thay bai";
//			break;
//		}
//		case 7: {
//			std::string loai;
//			std::cout << "Loai xe: "; std::cin >> loai;
//			int dem; double tong;
//			for (int i = 0; i < suc_chua_bai; ++i) {
//				if (co[i] && bai_xes[i] != nullptr && bai_xes[i]->co_loai(loai, dem, tong)) {
//					bai_xes[i]->hien_thi();
//				}
//			}
//			break;
//		}
//		case 8: {
//			std::string loai_arr[3] = { "Car", "Motorcycle", "Bicycle" };
//
//			for (int i = 0; i < 3; ++i) {
//				int dem = 0; double tong = 0;
//				for (int j = 0; j < suc_chua_bai; ++j) {
//					if (co[j]) {
//						int d, double s;
//						bai_xes[j]->co_loai(loai_arr[i], d, s);
//						dem += d; tong += s;
//					}
//				}
//				std::cout << loai_arr[i] << ": ";
//				if (dem == 0) std::cout << "khong co xe\n";
//				else std::cout << dem << " xe | TB: $" << std::fixed << std::setprecision(2) << tong / dem << "\n";
//			}
//			break;
//		}
//		case 9: {
//			return;
//		}
//		}
//	}
//}
//
//int main() {
//	SystemInterface sys;
//	sys.runMenu();
//	return 0;
//}
