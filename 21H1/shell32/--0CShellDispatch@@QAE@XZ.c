/*
 * XREFs of ??0CShellDispatch@@QAE@XZ @ 0x699003A2
 * Callers:
 *     _CShellDispatch_CreateInstance@12 @ 0x69900310 (_CShellDispatch_CreateInstance@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CShellDispatch *__thiscall CShellDispatch::CShellDispatch(CShellDispatch *this)
{
  CShellDispatch *result; // eax

  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 1) = &CObjectSafety::`vftable';
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 3) = &CImpIDispatch::`vftable';
  *((_DWORD *)this + 4) = &IID_IShellDispatch6;
  *((_DWORD *)this + 5) = &LIBID_Shell32;
  *((_WORD *)this + 12) = 1;
  *((_WORD *)this + 13) = 0;
  *((_DWORD *)this + 9) = 0;
  result = this;
  *(_DWORD *)this = &CShellDispatch::`vftable'{for `IShellDispatch6'};
  *((_DWORD *)this + 1) = &CShellDispatch::`vftable'{for `CObjectSafety'};
  *((_DWORD *)this + 3) = &CShellDispatch::`vftable'{for `CImpIDispatch'};
  *((_DWORD *)this + 8) = &CShellDispatch::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 10) = 1;
  return result;
}
