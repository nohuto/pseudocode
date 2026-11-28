/*
 * XREFs of ?SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z @ 0x180032DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x18019A3AC (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::SetElevatedZOrder(CompactOverlayPositioner *this, int elevated)
{
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // r14
  CImmersiveShellComponent::ISC_SERVICE *i; // rbx
  IUnknown *punk; // rdi
  HRESULT v7; // eax
  unsigned int v8; // edi
  unsigned int v9; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+50h] [rbp+8h] BYREF

  *(&this->gap70 + 1) = elevated != 0;
  parrayT = this->_rgPublish._parrayT;
  for ( i = *(CImmersiveShellComponent::ISC_SERVICE **)&parrayT->guidService.Data1;
        ;
        i = *(CImmersiveShellComponent::ISC_SERVICE **)&i->guidService.Data1 )
  {
    if ( i == parrayT )
      return 0LL;
    monitor.ptr_ = 0LL;
    punk = i->punk;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    v7 = ((__int64 (__fastcall *)(IUnknown *, Microsoft::WRL::ComPtr<IImmersiveMonitor> *))punk->__vftable[3].AddRef)(
           punk,
           &monitor);
    v8 = v7;
    if ( v7 < 0 )
      break;
    v7 = CompactOverlayPositioner::ApplyStyleToView(
           (CompactOverlayPositioner *)((char *)this - 88),
           monitor.ptr_,
           (IApplicationView *)i->punk,
           UseSetErrorInfo,
           0LL);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 525;
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  }
  v9 = 524;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    v7);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return v8;
}
