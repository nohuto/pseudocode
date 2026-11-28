/*
 * XREFs of SHFusionCreateWindow @ 0x180019EC8
 * Callers:
 *     ?CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x180019A40 (-CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?CreateToolTipWindow@CInputLimiter@@IEAAXXZ @ 0x180286610 (-CreateToolTipWindow@CInputLimiter@@IEAAXXZ.c)
 *     ?_ReplaceListViewWithString@CSummaryPage@@AEAAXH@Z @ 0x180307550 (-_ReplaceListViewWithString@CSummaryPage@@AEAAXH@Z.c)
 *     SetDlgItemTextWithToolTip @ 0x180354118 (SetDlgItemTextWithToolTip.c)
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x180429BE0 (-_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 *     ?_CreateSite@CMenuSite@@IEAAXPEAUHWND__@@@Z @ 0x18050ABE4 (-_CreateSite@CMenuSite@@IEAAXPEAUHWND__@@@Z.c)
 *     ?CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z @ 0x18050F26C (-CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z.c)
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x180519E98 (-InitAcc@CAccessible@@QEAAJXZ.c)
 * Callees:
 *     DelayLoadCC @ 0x18007E434 (DelayLoadCC.c)
 *     SHActivateContext @ 0x18007E478 (SHActivateContext.c)
 */

HWND __fastcall SHFusionCreateWindow(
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
             0,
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
