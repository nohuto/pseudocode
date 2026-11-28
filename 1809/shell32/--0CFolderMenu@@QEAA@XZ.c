/*
 * XREFs of ??0CFolderMenu@@QEAA@XZ @ 0x18039319C
 * Callers:
 *     CEnumExplorerCommandOnMenu_CreateInstance @ 0x1803955C0 (CEnumExplorerCommandOnMenu_CreateInstance.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QEAAHH@Z @ 0x1803933A8 (-Create@-$CDPA_Base@UFOLDERMENUITEMDATA@@V-$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@Q.c)
 */

CFolderMenu *__fastcall CFolderMenu::CFolderMenu(CFolderMenu *this)
{
  _QWORD *v2; // rcx

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 14) = 1;
  *((_QWORD *)this + 2) = &CFolderMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CFolderMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CFolderMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &CFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_QWORD *)this + 6) = &CFolderMenu::`vftable'{for `IInitEnumExplorerCommandOnMenu'};
  v2 = (_QWORD *)((char *)this + 152);
  *v2 = 0LL;
  CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::Create(v2);
  return this;
}
