/*
 * XREFs of ?GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z @ 0x18019C0B4
 * Callers:
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z @ 0x18019C200 (-GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z.c)
 *     ?ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x18019DED0 (-ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@.c)
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18019E1C0 (-ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::GetRectFromView(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        tagRECT *rect)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationViewPosition> viewPosition; // [rsp+58h] [rbp+10h] BYREF

  *rect = 0uLL;
  viewPosition.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewPosition);
  v5 = view->GetPosition(view, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, (void **)&viewPosition);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = viewPosition.ptr_->GetRect(viewPosition.ptr_, rect);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 1165;
  }
  else
  {
    v7 = 1164;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v5);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewPosition);
  return v6;
}
