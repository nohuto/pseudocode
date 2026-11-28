/*
 * XREFs of ?WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z @ 0x18019F030
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800703B0 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x18019A3AC (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayPositioner::WindowChangedHover(
        CompactOverlayPositioner *this,
        HWND__ *window,
        int hover)
{
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // rax
  const Microsoft::WRL::ComPtr<IApplicationView> *i; // rbx
  IApplicationView *ptr; // rbx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+58h] [rbp+10h] BYREF

  view.ptr_ = 0LL;
  parrayT = this->_rgPublish._parrayT;
  for ( i = *(const Microsoft::WRL::ComPtr<IApplicationView> **)&parrayT->guidService.Data1;
        i != (const Microsoft::WRL::ComPtr<IApplicationView> *)parrayT;
        i = (const Microsoft::WRL::ComPtr<IApplicationView> *)i->ptr_ )
  {
    if ( window == (HWND__ *)i[3].ptr_ )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(&view, i + 2);
      break;
    }
  }
  if ( i == (const Microsoft::WRL::ComPtr<IApplicationView> *)this->_rgPublish._parrayT )
    goto LABEL_13;
  monitor.ptr_ = 0LL;
  ptr = view.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  v8 = ptr->GetMonitor(ptr, &monitor.ptr_);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v8 = CompactOverlayPositioner::ApplyStyleToView(
           (CompactOverlayPositioner *)((char *)this - 88),
           monitor.ptr_,
           view.ptr_,
           hover != 0 ? ForceExceptions : None,
           0LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 511;
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
LABEL_13:
    v9 = 0;
    goto LABEL_14;
  }
  v10 = 508;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v8);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
  return v9;
}
