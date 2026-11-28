/*
 * XREFs of ??1CLayoutFolder@@EAE@XZ @ 0x69B13300
 * Callers:
 *     ??_GCLayoutFolder@@EAEPAXI@Z @ 0x69B134B0 (--_GCLayoutFolder@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ??1?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ @ 0x698EBD4E (--1-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@MAE@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CLayoutFolder::~CLayoutFolder(CLayoutFolder *this)
{
  HDPA *v2; // edi
  void *v3; // [esp-4h] [ebp-20h]

  v3 = (void *)*((_DWORD *)this + 13);
  *(_DWORD *)this = &CLayoutFolder::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CLayoutFolder::`vftable'{for `CItemIDFactory<NSITEM,3203132928>'};
  *((_DWORD *)this + 4) = &CLayoutFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 5) = &CLayoutFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 6) = &CLayoutFolder::`vftable'{for `IPersistPropertyBag'};
  *((_DWORD *)this + 7) = &CLayoutFolder::`vftable'{for `IRootAndRelativeParsingFolder'};
  *((_DWORD *)this + 8) = &CLayoutFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_DWORD *)this + 9) = &CLayoutFolder::`vftable'{for `ISearchBoxSettings'};
  *((_DWORD *)this + 10) = &CLayoutFolder::`vftable'{for `IPageInputParams'};
  CoTaskMemFree(v3);
  CoTaskMemFree(*((LPVOID *)this + 689));
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 145);
  SafeRelease<IFolderFilter>((int *)this + 159);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 690);
  v2 = (HDPA *)((char *)this + 48);
  if ( *((_DWORD *)this + 12) )
  {
    DPA_DestroyCallback(*v2, (PFNDAENUMCALLBACK)DPA_DeleteCB<CLayoutFolderChild>, 0);
    *v2 = 0;
  }
  CoTaskMemFree(*((LPVOID *)this + 681));
  CoTaskMemFree(*((LPVOID *)this + 682));
  CoTaskMemFree(*((LPVOID *)this + 146));
  CoTaskMemFree(*((LPVOID *)this + 147));
  CoTaskMemFree(*((LPVOID *)this + 148));
  CoTaskMemFree(*((LPVOID *)this + 149));
  if ( *v2 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this + 12);
  CItemIDFactory<COMMANDITEM,117842473>::~CItemIDFactory<COMMANDITEM,117842473>((_DWORD *)this + 2);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
