/*
 * XREFs of ??0CFolderMenu@@AAE@PAUIShellFolder@@IHPAUHWND__@@@Z @ 0x69BB4A82
 * Callers:
 *     ?CreateInstance@CFolderMenu@@SGJPAUIShellFolder@@IHPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69BB4CA0 (-CreateInstance@CFolderMenu@@SGJPAUIShellFolder@@IHPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?Create@?$CDPA_Base@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QAEHH@Z @ 0x69BB4C84 (-Create@-$CDPA_Base@UFOLDERMENUITEMDATA@@V-$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@Q.c)
 */

CFolderMenu *__thiscall CFolderMenu::CFolderMenu(
        CFolderMenu *this,
        struct IShellFolder *a2,
        unsigned int a3,
        int a4,
        HWND a5)
{
  int v6; // ecx

  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 8) = a2;
  *((_DWORD *)this + 12) = a5;
  *((_DWORD *)this + 13) = a3;
  *(_DWORD *)this = &CFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CFolderMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 3) = &CFolderMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 4) = &CFolderMenu::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 5) = &CFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_DWORD *)this + 6) = &CFolderMenu::`vftable'{for `IInitEnumExplorerCommandOnMenu'};
  *((_DWORD *)this + 7) = 1;
  *((_DWORD *)this + 14) = a4;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 21) = 0;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 8) + 4))(
    *(_DWORD *)(**((_DWORD **)this + 8) + 4),
    *((_DWORD *)this + 8));
  CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::Create(v6);
  return this;
}
