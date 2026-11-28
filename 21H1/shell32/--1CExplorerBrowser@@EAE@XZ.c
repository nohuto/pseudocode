/*
 * XREFs of ??1CExplorerBrowser@@EAE@XZ @ 0x69955489
 * Callers:
 *     ??_GCExplorerBrowser@@EAEPAXI@Z @ 0x69902F40 (--_GCExplorerBrowser@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z @ 0x698FF9F0 (--$SafeRelease@UIPropertyBag@@@@YGXPAPAUIPropertyBag@@@Z.c)
 *     ?Release@CPerfTrackProvider@@UAGKXZ @ 0x698FFDB0 (-Release@CPerfTrackProvider@@UAGKXZ.c)
 *     ?Destroy@CExplorerBrowser@@UAGJXZ @ 0x69900EA0 (-Destroy@CExplorerBrowser@@UAGJXZ.c)
 *     ?UnadviseAll@CConnectionPoint@@QAEJXZ @ 0x69901465 (-UnadviseAll@CConnectionPoint@@QAEJXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _SHChangeNotifyDeregister@4 @ 0x69946BB0 (_SHChangeNotifyDeregister@4.c)
 *     ??1CProfferService@@IAE@XZ @ 0x6995501A (--1CProfferService@@IAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CExplorerBrowser::~CExplorerBrowser(CExplorerBrowser *this)
{
  CPerfTrackProvider *v2; // eax
  bool v3; // zf

  *(_DWORD *)this = &CExplorerBrowser::`vftable'{for `CFSNotifyHelper'};
  *((_DWORD *)this + 2) = &CExplorerBrowser::`vftable'{for `IShellBrowser'};
  *((_DWORD *)this + 3) = &CExplorerBrowser::`vftable'{for `IShellItemBrowser'};
  *((_DWORD *)this + 4) = &CExplorerBrowser::`vftable'{for `IExplorerBrowser'};
  *((_DWORD *)this + 5) = &CExplorerBrowser::`vftable'{for `ICommDlgBrowser3'};
  *((_DWORD *)this + 6) = &CExplorerBrowser::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 7) = &CExplorerBrowser::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 8) = &CExplorerBrowser::`vftable'{for `CProfferService'};
  *((_DWORD *)this + 14) = &CExplorerBrowser::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 16) = &CExplorerBrowser::`vftable'{for `IOleInPlaceUIWindow'};
  *((_DWORD *)this + 17) = &CExplorerBrowser::`vftable'{for `CBaseBrowserService'};
  *((_DWORD *)this + 18) = &CExplorerBrowser::`vftable'{for `IConnectionPointContainer'};
  *((_DWORD *)this + 19) = &CExplorerBrowser::`vftable'{for `IPersistHistory2'};
  *((_DWORD *)this + 20) = &CExplorerBrowser::`vftable'{for `IInputObject2'};
  *((_DWORD *)this + 21) = &CExplorerBrowser::`vftable'{for `ITravelLogClient'};
  *((_DWORD *)this + 22) = &CExplorerBrowser::`vftable'{for `ITravelLogClientWrapper'};
  *((_DWORD *)this + 23) = &CExplorerBrowser::`vftable'{for `IFolderFilterSite'};
  *((_DWORD *)this + 24) = &CExplorerBrowser::`vftable'{for `IUrlHistoryNotify'};
  *((_DWORD *)this + 25) = &CExplorerBrowser::`vftable'{for `IViewFrameHost'};
  *((_DWORD *)this + 26) = &CExplorerBrowser::`vftable'{for `IFolderViewHost'};
  *((_DWORD *)this + 27) = &CExplorerBrowser::`vftable'{for `IAccessibleObject'};
  *((_DWORD *)this + 28) = &CExplorerBrowser::`vftable'{for `INamespaceWalkCB2'};
  *((_DWORD *)this + 29) = &CExplorerBrowser::`vftable'{for `IExplorerPaneVisibility'};
  *((_DWORD *)this + 30) = &CExplorerBrowser::`vftable'{for `IFolderViewOptions'};
  *((_DWORD *)this + 31) = &CExplorerBrowser::`vftable'{for `CImpWndProc'};
  if ( *((_DWORD *)this + 93) && !*((_DWORD *)this + 67) )
    CExplorerBrowser::Destroy((CExplorerBrowser *)((char *)this + 16));
  CoTaskMemFree(*((LPVOID *)this + 64));
  LocalFree(*((HLOCAL *)this + 65));
  CoTaskMemFree(*((LPVOID *)this + 90));
  *((_DWORD *)this + 77) = 0;
  *(GUID *)((char *)this + 312) = DIID_DWebBrowserEvents2;
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 228);
  SafeRelease<IPropertyBag>((CCallbackPropertyBag **)this + 97);
  v2 = (CPerfTrackProvider *)*((_DWORD *)this + 229);
  *((_DWORD *)this + 229) = 0;
  if ( v2 )
    CPerfTrackProvider::Release(v2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 96);
  *((_DWORD *)this + 73) = &CConnectionPoint::`vftable';
  CConnectionPoint::UnadviseAll((CExplorerBrowser *)((char *)this + 292));
  LocalFree(*((HLOCAL *)this + 74));
  if ( *((_DWORD *)this + 63) )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy((HDPA *)this + 63);
  *((_DWORD *)this + 14) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 15);
  CProfferService::~CProfferService((CExplorerBrowser *)((char *)this + 32));
  v3 = *((_DWORD *)this + 1) == 0;
  *(_DWORD *)this = &CFSNotifyHelper::`vftable';
  if ( !v3 )
  {
    SHChangeNotifyDeregister(*((_DWORD *)this + 1));
    *((_DWORD *)this + 1) = 0;
  }
}
