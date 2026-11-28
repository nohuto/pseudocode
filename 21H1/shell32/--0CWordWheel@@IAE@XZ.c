/*
 * XREFs of ??0CWordWheel@@IAE@XZ @ 0x69CB3CC1
 * Callers:
 *     ??0CDefView@@QAE@PAUIShellFolderViewCB@@PAUIShellView@@@Z @ 0x69947E39 (--0CDefView@@QAE@PAUIShellFolderViewCB@@PAUIShellView@@@Z.c)
 * Callees:
 *     ??0IDispatch@@QAE@XZ @ 0x69A1D4EC (--0IDispatch@@QAE@XZ.c)
 */

CWordWheel *__thiscall CWordWheel::CWordWheel(CWordWheel *this)
{
  CWordWheel *result; // eax

  IDispatch::IDispatch((IDispatch *)this);
  IDispatch::IDispatch((IDispatch *)this + 1);
  *(_DWORD *)this = &CWordWheel::`vftable'{for `IShellSearchTarget'};
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  result = this;
  *((_DWORD *)this + 1) = &IDetachableAlternatives::`vftable';
  *((_DWORD *)this + 5) = 1;
  return result;
}
