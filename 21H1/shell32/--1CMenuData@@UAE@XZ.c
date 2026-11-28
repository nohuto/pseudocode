/*
 * XREFs of ??1CMenuData@@UAE@XZ @ 0x69CE1F71
 * Callers:
 *     ??_ECMenuData@@UAEPAXI@Z @ 0x69CE20E0 (--_ECMenuData@@UAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMenuData::~CMenuData(CMenuData *this)
{
  __int16 v2[4]; // [esp+Ch] [ebp-20h] BYREF
  int v3; // [esp+14h] [ebp-18h]

  *(_DWORD *)this = &CMenuData::`vftable';
  v3 = 0;
  v2[0] = 0x4000;
  IUnknown_Exec(*((_DWORD *)this + 5), &CLSID_MenuBand, 18, 0, v2, 0);
  SafeRelease<IUnknown>((ElementWrapper **)this + 5);
  *(_DWORD *)this = &IBDATA::`vftable';
}
