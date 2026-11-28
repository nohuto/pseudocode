/*
 * XREFs of ??1CFolderMenu@@EAE@XZ @ 0x69BB4B5C
 * Callers:
 *     ??_GCFolderMenu@@EAEPAXI@Z @ 0x69BB4C60 (--_GCFolderMenu@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _ImageList_Destroy@4 @ 0x69955220 (_ImageList_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFolderMenu::~CFolderMenu(CFolderMenu *this)
{
  HDPA *v2; // ebx
  int *v3; // eax
  int v4; // edx

  v2 = (HDPA *)((char *)this + 84);
  *(_DWORD *)this = &CFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CFolderMenu::`vftable'{for `IContextMenu3'};
  *((_DWORD *)this + 3) = &CFolderMenu::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 4) = &CFolderMenu::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 5) = &CFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_DWORD *)this + 6) = &CFolderMenu::`vftable'{for `IInitEnumExplorerCommandOnMenu'};
  if ( *((_DWORD *)this + 21) )
  {
    DPA_DestroyCallback(*v2, CFolderMenu::s_FreeMenuItemData, 0);
    *v2 = 0;
  }
  SafeRelease<IFolderFilter>((int *)this + 9);
  SafeRelease<IFolderFilter>((int *)this + 10);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 8);
  if ( *((_DWORD *)this + 17) )
    ImageList_Destroy(*((HIMAGELIST *)this + 17));
  if ( *((_DWORD *)this + 18) )
    DeleteObject(*((HGDIOBJ *)this + 18));
  v3 = (int *)((char *)this + 76);
  v4 = *((_DWORD *)this + 19);
  if ( v4 )
  {
    (*(void (__thiscall **)(_DWORD, int, GUID *, CFolderMenu *, _DWORD))(*(_DWORD *)v4 + 16))(
      *(_DWORD *)(*(_DWORD *)v4 + 16),
      v4,
      &CLSID_EnumExplorerCommandOnMenu,
      this,
      0);
    v3 = (int *)((char *)this + 76);
  }
  SafeRelease<IFolderFilter>(v3);
  SafeRelease<ICapabilities>((int *)this + 20);
  if ( *v2 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(v2);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
