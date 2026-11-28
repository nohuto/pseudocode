/*
 * XREFs of ??1CMenuData@@UEAA@XZ @ 0x18054A628
 * Callers:
 *     ??_ECMenuData@@UEAAPEAXI@Z @ 0x18054A7B0 (--_ECMenuData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall CMenuData::~CMenuData(CMenuData *this)
{
  *(_QWORD *)this = &CMenuData::`vftable';
  IUnknown_Exec(*((_QWORD *)this + 4), &CLSID_MenuBand, 18LL);
  SafeRelease<IShellView>((__int64 *)this + 4);
  *(_QWORD *)this = &IBDATA::`vftable';
}
