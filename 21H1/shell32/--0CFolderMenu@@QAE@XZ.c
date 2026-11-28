/*
 * XREFs of ??0CFolderMenu@@QAE@XZ @ 0x69BB4B13
 * Callers:
 *     _CEnumExplorerCommandOnMenu_CreateInstance@12 @ 0x69BB68D0 (_CEnumExplorerCommandOnMenu_CreateInstance@12.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QAEHH@Z @ 0x69BB4C84 (-Create@-$CDPA_Base@UFOLDERMENUITEMDATA@@V-$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@Q.c)
 */

CFolderMenu *__thiscall CFolderMenu::CFolderMenu(CFolderMenu *this)
{
  _DWORD *v2; // ecx

  *((_DWORD *)this + 1) = 0;
  v2 = (_DWORD *)((char *)this + 84);
  *(_DWORD *)this = &CFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CFolderMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 3) = &CFolderMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 4) = &CFolderMenu::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 5) = &CFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_DWORD *)this + 6) = &CFolderMenu::`vftable'{for `IInitEnumExplorerCommandOnMenu'};
  *((_DWORD *)this + 7) = 1;
  *v2 = 0;
  CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::Create(v2);
  return this;
}
