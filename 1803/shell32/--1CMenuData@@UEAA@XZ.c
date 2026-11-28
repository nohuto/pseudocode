/*
 * XREFs of ??1CMenuData@@UEAA@XZ @ 0x1804A5E28
 * Callers:
 *     ??_ECMenuData@@UEAAPEAXI@Z @ 0x1804A5F90 (--_ECMenuData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall CMenuData::~CMenuData(CMenuData *this)
{
  *(_QWORD *)this = &CMenuData::`vftable';
  IUnknown_Exec(*((_QWORD *)this + 4), &CLSID_MenuBand, 18LL);
  SafeRelease<IUnknown>((CNavigationSite **)this + 4);
  *(_QWORD *)this = &CWVTASKITEM::`vftable';
}
