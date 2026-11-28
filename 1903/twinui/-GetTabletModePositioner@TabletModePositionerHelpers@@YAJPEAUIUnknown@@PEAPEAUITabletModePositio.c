/*
 * XREFs of ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x1803B3000
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_7a023872c51bb32348e44300d13b31a5___::Invoke @ 0x18001EE70 (CAsyncCallbackWithLambda__lambda_7a023872c51bb32348e44300d13b31a5___--Invoke.c)
 *     ?AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x1803B28B0 (-AppLayoutChanged@BackTracker@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z.c)
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x1803B3874 (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositionerHelpers::GetTabletModePositioner(
        IUnknown *site,
        ITabletModePositioner **positioner)
{
  int Service; // eax
  unsigned int v5; // ebx
  IImmersiveMonitorManager *ptr; // rbx
  int v7; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> primaryMonitor; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> monitorManager; // [rsp+50h] [rbp+18h] BYREF

  *positioner = 0LL;
  monitorManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
  Service = IUnknown_QueryService(
              site,
              (const GUID *const)&SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              (void **)&monitorManager.ptr_);
  v5 = Service;
  if ( Service >= 0 )
  {
    primaryMonitor.ptr_ = 0LL;
    ptr = monitorManager.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&primaryMonitor);
    v7 = ptr->QueryService(
           ptr,
           0LL,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           (void **)&primaryMonitor.ptr_);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = IUnknown_QueryService(
             primaryMonitor.ptr_,
             &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
             &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
             (void **)positioner);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v8 = 17;
    }
    else
    {
      v8 = 16;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v8, "internal\\Shell\\private\\inc\\TabletModePositionerHelpers.h", v7);
LABEL_9:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&primaryMonitor);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xDu,
    "internal\\Shell\\private\\inc\\TabletModePositionerHelpers.h",
    Service);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitorManager);
  return v5;
}
