/*
 * XREFs of ??0CFolder@@QAE@PAUHWND__@@@Z @ 0x69977501
 * Callers:
 *     ?CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z @ 0x69977449 (-CFolder_Create2@@YGJPAUHWND__@@PBU_ITEMIDLIST_RELATIVE@@PAUIShellFolder@@PAPAVCFolder@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CFolder *__thiscall CFolder::CFolder(CFolder *this, HWND a2)
{
  CFolder *result; // eax

  *((_DWORD *)this + 2) = &CObjectSafety::`vftable';
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 5) = &CImpIDispatch::`vftable';
  *((_DWORD *)this + 6) = &IID_Folder3;
  *((_DWORD *)this + 7) = &LIBID_Shell32;
  *((_WORD *)this + 16) = 1;
  *((_WORD *)this + 17) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 18) = a2;
  result = this;
  *(_DWORD *)this = &CFolder::`vftable'{for `Folder3'};
  *((_DWORD *)this + 1) = &CFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 2) = &CFolder::`vftable'{for `CObjectSafety'};
  *((_DWORD *)this + 4) = &CFolder::`vftable'{for `IShellService'};
  *((_DWORD *)this + 5) = &CFolder::`vftable'{for `CImpIDispatch'};
  *((_DWORD *)this + 10) = &CFolder::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 12) = 1;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 19) = 0;
  return result;
}
