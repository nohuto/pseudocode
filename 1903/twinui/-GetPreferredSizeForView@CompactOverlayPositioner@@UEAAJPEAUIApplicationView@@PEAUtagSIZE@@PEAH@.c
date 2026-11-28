/*
 * XREFs of ?GetPreferredSizeForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUtagSIZE@@PEAH@Z @ 0x18019BF60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::GetPreferredSizeForView(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        tagSIZE *sizeHint,
        int *hasSizeHint)
{
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // rbx
  bool i; // zf
  HRESULT v10; // eax
  unsigned int v11; // edi
  unsigned int v13; // edx
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int dpiX; // [rsp+60h] [rbp+8h] BYREF
  unsigned int dpiY; // [rsp+70h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+78h] [rbp+20h] BYREF

  *hasSizeHint = 0;
  *sizeHint = 0LL;
  parrayT = this->_rgPublish._parrayT;
  for ( i = *hasSizeHint == 0; ; i = *hasSizeHint == 0 )
  {
    parrayT = *(CImmersiveShellComponent::ISC_SERVICE **)&parrayT->guidService.Data1;
    if ( !i || parrayT == this->_rgPublish._parrayT )
      return 0LL;
    if ( !(unsigned int)SHIsSameObject(parrayT->punk, view) )
      continue;
    monitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    v10 = view->GetMonitor(view, (IImmersiveMonitor **)&monitor);
    v11 = v10;
    if ( v10 < 0 )
      break;
    v10 = monitor.ptr_->GetEffectiveDpi(monitor.ptr_, &dpiX, &dpiY);
    v11 = v10;
    if ( v10 < 0 )
    {
      v13 = 969;
      goto LABEL_12;
    }
    *hasSizeHint = 1;
    sizeHint->cx = MulDiv(parrayT->dwCookie, dpiX, 96);
    sizeHint->cy = MulDiv(*(&parrayT->dwCookie + 1), dpiY, 96);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  }
  v13 = 965;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v10);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return v11;
}
