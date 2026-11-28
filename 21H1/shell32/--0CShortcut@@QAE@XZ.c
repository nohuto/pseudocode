/*
 * XREFs of ??0CShortcut@@QAE@XZ @ 0x69CCD1C9
 * Callers:
 *     ?CShortcut_CreateIDispatch@@YGJPAUHWND__@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAUIDispatch@@@Z @ 0x69CCD2BA (-CShortcut_CreateIDispatch@@YGJPAUHWND__@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAPAUIDispatch@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CShortcut *__thiscall CShortcut::CShortcut(CShortcut *this)
{
  CShortcut *result; // eax

  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 4) = &IID_IShellLinkDual2;
  *((_DWORD *)this + 5) = &LIBID_Shell32;
  *((_WORD *)this + 13) = 0;
  result = this;
  *((_WORD *)this + 12) = 1;
  *((_DWORD *)this + 7) = 0;
  *(_DWORD *)this = &CShortcut::`vftable'{for `IShellLinkDual2'};
  *((_DWORD *)this + 1) = &CShortcut::`vftable'{for `CObjectSafety'};
  *((_DWORD *)this + 3) = &CShortcut::`vftable'{for `CImpIDispatch'};
  *((_DWORD *)this + 8) = 1;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  return result;
}
