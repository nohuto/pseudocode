/*
 * XREFs of SHFusionCreateWindowEx @ 0x1800A6FFC
 * Callers:
 *     ?_CreateMsgWindow@CPreviewHost@@AEAAJXZ @ 0x18001FC5C (-_CreateMsgWindow@CPreviewHost@@AEAAJXZ.c)
 *     ?_CreateHostWindow@CDUIViewFrame@@AEAAJPEAUHWND__@@@Z @ 0x180075CF0 (-_CreateHostWindow@CDUIViewFrame@@AEAAJPEAUHWND__@@@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18007B3B0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x1800A3680 (-CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEBUtagRECT@@PEBUFOLDERSETTINGS@@@Z @ 0x1800B4B40 (-Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEBUtagRECT@@PEBUFOLDERSETTINGS@@@Z.c)
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800CCAD0 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ @ 0x1800CF5B8 (-_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ.c)
 *     ?v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x18015BB90 (-v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z @ 0x1801751A0 (-Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z.c)
 *     ?SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z @ 0x1801A6DC4 (-SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z.c)
 *     SHTrackPopupMenu @ 0x1801AF974 (SHTrackPopupMenu.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1801DD62C (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ @ 0x1802058B4 (-_EnsureNavigationWindow@CExplorerBrowser@@AEAAJXZ.c)
 *     ?_AddToolTips@CIconListControl@@AEAAJXZ @ 0x180261E64 (-_AddToolTips@CIconListControl@@AEAAJXZ.c)
 *     ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180263C90 (-v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180263DE0 (-v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180263F00 (-v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ @ 0x180287A58 (-_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ.c)
 *     ?_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18029C430 (-_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CMVPEditControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802A1550 (-v_CreateActiveWindow@CMVPEditControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?_CreateWindow@CUserEventTimer@@AEAAHXZ @ 0x18030F4D8 (-_CreateWindow@CUserEventTimer@@AEAAHXZ.c)
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z @ 0x180326910 (-Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x180327D3C (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z @ 0x180330014 (-_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z.c)
 *     ?_CreateEditWindow@CRatingsControl@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x180335624 (-_CreateEditWindow@CRatingsControl@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 *     ?_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x1803511BC (-_DisplayItemVertical@CTransferConfirmation@@AEAAJIPEAUHWND__@@PEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 *     ?_CreateBaseWindow@CPropertyControlBase@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x18037912C (-_CreateBaseWindow@CPropertyControlBase@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x1803792CC (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18039B460 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1803C0108 (-_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 *     ?_ShowProgress@CSharePointView@@AEAAXH@Z @ 0x1803C1928 (-_ShowProgress@CSharePointView@@AEAAXH@Z.c)
 *     ?CreateHWND@CChartView@@UEAAPEAUHWND__@@PEAU2@@Z @ 0x1803D0F30 (-CreateHWND@CChartView@@UEAAPEAUHWND__@@PEAU2@@Z.c)
 *     SHCreateDesktop @ 0x180417E80 (SHCreateDesktop.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x18041DC88 (-CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ.c)
 *     ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@PEAU3@AEAUtagRECT@@PEBGKKIGPEAX@Z @ 0x180432A40 (-Create@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@P.c)
 *     ?_DoPreFade@CFadeTask@@AEAAXXZ @ 0x18049958C (-_DoPreFade@CFadeTask@@AEAAXXZ.c)
 *     ?_CreatePager@CSFToolbar@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x18049B2F0 (-_CreatePager@CSFToolbar@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z @ 0x18049B370 (-_CreateToolbar@CSFToolbar@@MEAAJPEAUHWND__@@@Z.c)
 *     ?_CreateDeskBarWindow@CBaseBar@@AEAAXXZ @ 0x18049F75C (-_CreateDeskBarWindow@CBaseBar@@AEAAXXZ.c)
 *     ?_CreatePager@CMenuStaticToolbar@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804AC354 (-_CreatePager@CMenuStaticToolbar@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z @ 0x1804AD2E0 (-CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x1800A70E4 (DelayLoadCC.c)
 *     SHActivateContext @ 0x1800A7120 (SHActivateContext.c)
 */

HWND __fastcall SHFusionCreateWindowEx(
        DWORD dwExStyle,
        LPCWSTR lpClassName,
        LPCWSTR lpWindowName,
        DWORD dwStyle,
        int X,
        int Y,
        int nWidth,
        int nHeight,
        HWND hWndParent,
        HMENU hMenu,
        HINSTANCE hInstance,
        LPVOID lpParam)
{
  HWND Window; // rbx
  ULONG_PTR ulCookie[2]; // [rsp+60h] [rbp-18h] BYREF

  ulCookie[0] = 0LL;
  if ( !(unsigned int)SHActivateContext(ulCookie) )
    return 0LL;
  if ( g_hActCtx != (HANDLE)-3LL )
    DelayLoadCC();
  Window = CreateWindowExW(
             dwExStyle,
             lpClassName,
             lpWindowName,
             dwStyle,
             X,
             Y,
             nWidth,
             nHeight,
             hWndParent,
             hMenu,
             hInstance,
             lpParam);
  if ( ulCookie[0] )
    DeactivateActCtx(0, ulCookie[0]);
  return Window;
}
