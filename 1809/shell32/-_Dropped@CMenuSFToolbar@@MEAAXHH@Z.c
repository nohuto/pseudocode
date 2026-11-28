/*
 * XREFs of ?_Dropped@CMenuSFToolbar@@MEAAXHH@Z @ 0x180521350
 * Callers:
 *     <none>
 * Callees:
 *     SHPlaySound @ 0x1804F1E6C (SHPlaySound.c)
 *     ?_Dropped@CSFToolbar@@MEAAXHH@Z @ 0x180513520 (-_Dropped@CSFToolbar@@MEAAXHH@Z.c)
 */

void __fastcall CMenuSFToolbar::_Dropped(CMenuSFToolbar *this, __int64 a2, int a3)
{
  __int64 v4; // rax

  CSFToolbar::_Dropped(this, a2, a3);
  SHPlaySound(L"MoveMenuItem");
  v4 = *((_QWORD *)this + 52);
  *((_DWORD *)this + 124) &= ~0x20u;
  IUnknown_QueryServiceExec((v4 + 40) & -(__int64)(v4 != 0), &SID_SMenuBandTop, &CLSID_MenuBand, 7LL, 0, 0LL, 0LL);
  *(_DWORD *)(*((_QWORD *)this + 52) + 336LL) &= ~0x1000u;
}
