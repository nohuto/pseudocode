/*
 * XREFs of ?ViewChangedFocus@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@H@Z @ 0x18019EE60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18007B018 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::ViewChangedFocus(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        int focus)
{
  HWND WindowForView; // rbx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IWinRTApplicationView> winRTView; // [rsp+58h] [rbp+20h] BYREF

  if ( !focus )
    return 0LL;
  WindowForView = ApplicationViewHelpers::GetWindowForView(view);
  if ( WindowForView )
  {
    winRTView.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&winRTView);
    if ( view->QueryInterface(view, &GUID_3e46ed27_6707_4c99_aff4_ad6824b65aa2, (void **)&winRTView) >= 0
      && !GetPropW(WindowForView, L"ViewWindowHasEverUncloaked") )
    {
      SetPropW(WindowForView, L"ViewWindowHasEverUncloaked", HANDLE_FLAG_INHERIT);
      DwmpTransitionWindow(WindowForView, 93LL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&winRTView);
  }
  v5 = ((__int64 (__fastcall *)(IApplicationView *, __int64))view->SetCloak)(view, 1LL);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x1DFu,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v5);
  return v6;
}
