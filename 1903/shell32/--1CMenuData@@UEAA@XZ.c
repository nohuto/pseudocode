/*
 * XREFs of ??1CMenuData@@UEAA@XZ @ 0x18052076C
 * Callers:
 *     ??_ECMenuData@@UEAAPEAXI@Z @ 0x1805208F0 (--_ECMenuData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall CMenuData::~CMenuData(CMenuData *this)
{
  *(_QWORD *)this = &CMenuData::`vftable';
  IUnknown_Exec(*((_QWORD *)this + 4), &CLSID_MenuBand, 18LL);
  SafeRelease<IItemCollection>((__int64 *)this + 4);
  *(_QWORD *)this = &IBDATA::`vftable';
}
