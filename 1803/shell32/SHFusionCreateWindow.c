/*
 * XREFs of SHFusionCreateWindow @ 0x180023164
 * Callers:
 *     ?CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x18000D870 (-CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?CreateToolTipWindow@CInputLimiter@@IEAAXXZ @ 0x1802364B8 (-CreateToolTipWindow@CInputLimiter@@IEAAXXZ.c)
 *     ?_ReplaceListViewWithString@CSummaryPage@@AEAAXH@Z @ 0x1802A4A18 (-_ReplaceListViewWithString@CSummaryPage@@AEAAXH@Z.c)
 *     SetDlgItemTextWithToolTip @ 0x1802ED2B8 (SetDlgItemTextWithToolTip.c)
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1803C0108 (-_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 *     ?_CreateSite@CMenuSite@@IEAAXPEAUHWND__@@@Z @ 0x180492900 (-_CreateSite@CMenuSite@@IEAAXPEAUHWND__@@@Z.c)
 *     ?CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z @ 0x180496638 (-CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z.c)
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x18049FF30 (-InitAcc@CAccessible@@QEAAJXZ.c)
 * Callees:
 *     DelayLoadCC @ 0x1800A70E4 (DelayLoadCC.c)
 *     SHActivateContext @ 0x1800A7120 (SHActivateContext.c)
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
