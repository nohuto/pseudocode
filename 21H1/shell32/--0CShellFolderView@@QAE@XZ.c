/*
 * XREFs of ??0CShellFolderView@@QAE@XZ @ 0x698FFDD8
 * Callers:
 *     _CShellFolderView_CreateInstance@12 @ 0x698FEA50 (_CShellFolderView_CreateInstance@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CShellFolderView *__thiscall CShellFolderView::CShellFolderView(CShellFolderView *this)
{
  CShellFolderView *result; // eax

  *((_DWORD *)this + 3) = &CObjectSafety::`vftable';
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = &CObjectWithSite::`vftable';
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 9) = &IID_IShellFolderViewDual3;
  *((_DWORD *)this + 10) = &LIBID_Shell32;
  *((_WORD *)this + 22) = 1;
  *((_WORD *)this + 23) = 0;
  *((_DWORD *)this + 12) = 0;
  *(_DWORD *)this = &CShellFolderView::`vftable'{for `IShellFolderViewDual3'};
  *((_DWORD *)this + 1) = &CShellFolderView::`vftable'{for `IShellService'};
  *((_DWORD *)this + 2) = &CShellFolderView::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 3) = &CShellFolderView::`vftable'{for `CObjectSafety'};
  *((_DWORD *)this + 5) = &CShellFolderView::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 7) = &CShellFolderView::`vftable'{for `CImpIConnectionPointContainer'};
  *((_DWORD *)this + 8) = &CShellFolderView::`vftable'{for `CImpIDispatch'};
  *((_DWORD *)this + 13) = 1;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 18) = &CConnectionPoint::`vftable';
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  result = this;
  *((_DWORD *)this + 22) = this;
  *(GUID *)((char *)this + 92) = DIID_DShellFolderViewEvents;
  return result;
}
