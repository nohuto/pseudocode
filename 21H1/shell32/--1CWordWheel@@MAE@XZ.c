/*
 * XREFs of ??1CWordWheel@@MAE@XZ @ 0x698FF10C
 * Callers:
 *     ??1CDefView@@EAE@XZ @ 0x698FEC76 (--1CDefView@@EAE@XZ.c)
 *     ??0CDefView@@QAE@PAUIShellFolderViewCB@@PAUIShellView@@@Z @ 0x69947E39 (--0CDefView@@QAE@PAUIShellFolderViewCB@@PAUIShellView@@@Z.c)
 *     ??_ECWordWheel@@MAEPAXI@Z @ 0x69CB3D00 (--_ECWordWheel@@MAEPAXI@Z.c)
 * Callees:
 *     _Str_SetPtrW@8 @ 0x6995D8C0 (_Str_SetPtrW@8.c)
 */

void __thiscall CWordWheel::~CWordWheel(CWordWheel *this)
{
  *(_DWORD *)this = &CWordWheel::`vftable'{for `IShellSearchTarget'};
  *((_DWORD *)this + 1) = &IDetachableAlternatives::`vftable';
  Str_SetPtrW((LPWSTR *)this + 2, 0);
  Str_SetPtrW((LPWSTR *)this + 3, 0);
}
