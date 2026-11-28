/*
 * XREFs of ??0CExplorerBrowser@@QAE@XZ @ 0x69902FDF
 * Callers:
 *     _CExplorerBrowser_CreateInstance@12 @ 0x69900960 (_CExplorerBrowser_CreateInstance@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0ISyncProviderChangeNotify@@QAE@XZ @ 0x69CB14A8 (--0ISyncProviderChangeNotify@@QAE@XZ.c)
 */

CExplorerBrowser *__thiscall CExplorerBrowser::CExplorerBrowser(CExplorerBrowser *this)
{
  _DWORD *v2; // esi
  CExplorerBrowser *result; // eax

  *(_DWORD *)this = &CFSNotifyHelper::`vftable';
  v2 = (_DWORD *)((char *)this + 32);
  ISyncProviderChangeNotify::ISyncProviderChangeNotify((CExplorerBrowser *)((char *)this + 32));
  *v2 = &CProfferService::`vftable';
  v2[1] = 0;
  v2[2] = 0;
  v2[3] = 0;
  v2[4] = 0;
  v2[5] = 0;
  *((_DWORD *)this + 14) = &CObjectWithSite::`vftable';
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 17) = &CBaseBrowserService::`vftable';
  *((_DWORD *)this + 32) = 0;
  *(_DWORD *)this = &CExplorerBrowser::`vftable'{for `CFSNotifyHelper'};
  *((_DWORD *)this + 2) = &CExplorerBrowser::`vftable'{for `IShellBrowser'};
  *((_DWORD *)this + 3) = &CExplorerBrowser::`vftable'{for `IShellItemBrowser'};
  *((_DWORD *)this + 4) = &CExplorerBrowser::`vftable'{for `IExplorerBrowser'};
  *((_DWORD *)this + 5) = &CExplorerBrowser::`vftable'{for `ICommDlgBrowser3'};
  *((_DWORD *)this + 6) = &CExplorerBrowser::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 7) = &CExplorerBrowser::`vftable'{for `IObjectProvider'};
  *v2 = &CExplorerBrowser::`vftable'{for `CProfferService'};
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
  *((_DWORD *)this + 33) = 1;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 63) = 0;
  *((_DWORD *)this + 73) = &CConnectionPoint::`vftable';
  *((_DWORD *)this + 74) = 0;
  *((_DWORD *)this + 75) = 0;
  *((_DWORD *)this + 76) = 0;
  *((_DWORD *)this + 78) = 0;
  *((_DWORD *)this + 79) = 0;
  *((_DWORD *)this + 80) = 0;
  *((_DWORD *)this + 81) = 0;
  result = this;
  *((_DWORD *)this + 85) = 0;
  *((_DWORD *)this + 86) = 0;
  *((_DWORD *)this + 87) = 0;
  *((_DWORD *)this + 91) = 0;
  *((_DWORD *)this + 92) = 0;
  *((_DWORD *)this + 93) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 46) = 0;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 62) = 0;
  *((_DWORD *)this + 64) = 0;
  *((_DWORD *)this + 65) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_DWORD *)this + 70) = 0;
  *((_DWORD *)this + 71) = 0;
  *((_DWORD *)this + 72) = 0;
  *((_DWORD *)this + 82) = 0;
  *((_DWORD *)this + 88) = 0;
  *((_DWORD *)this + 90) = 0;
  *((_DWORD *)this + 96) = 0;
  *((_DWORD *)this + 97) = 0;
  *((_DWORD *)this + 228) = 0;
  *((_DWORD *)this + 229) = 0;
  *((_DWORD *)this + 77) = (char *)this + 72;
  *(GUID *)((char *)this + 312) = DIID_DWebBrowserEvents2;
  return result;
}
