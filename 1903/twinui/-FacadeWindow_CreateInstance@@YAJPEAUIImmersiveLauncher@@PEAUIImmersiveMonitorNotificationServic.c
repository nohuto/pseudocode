/*
 * XREFs of ?FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@PEAPEAUIFacadeWindow@@@Z @ 0x1803FBF50
 * Callers:
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ @ 0x18000DE80 (-OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18019809C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiv_ea_18019809C.c)
 *     ??$MakeAndInitialize@VFacadeWindow@@V1@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFacadeWindow@@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Z @ 0x1803FB79C (--$MakeAndInitialize@VFacadeWindow@@V1@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotifi.c)
 *     ?InternalRelease@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x1803FC04C (-InternalRelease@-$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall FacadeWindow_CreateInstance(
        IImmersiveLauncher *launcher,
        IImmersiveMonitorNotificationService *monitorNotificationService,
        ISwitchThumbnailDeviceManager *switchThumbnailDeviceManager,
        IFacadeWindow **result)
{
  int v5; // eax
  int CanCastTo; // ebx
  HRESULT v7; // r9d
  unsigned int v8; // edx
  const _GUID *v9; // rcx
  const _GUID *v10; // r9
  const _GUID *v11; // rdx
  bool *v12; // r9
  FacadeWindow *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+18h]
  IImmersiveLauncher *v16; // [rsp+40h] [rbp+20h] BYREF
  IImmersiveMonitorNotificationService *v17; // [rsp+48h] [rbp+28h] BYREF
  ISwitchThumbnailDeviceManager *v18; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<FacadeWindow> facadeWindow; // [rsp+58h] [rbp+38h] BYREF

  v18 = switchThumbnailDeviceManager;
  v17 = monitorNotificationService;
  v16 = launcher;
  *result = 0LL;
  facadeWindow.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<FacadeWindow>::InternalRelease(&facadeWindow);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<FacadeWindow,FacadeWindow,IImmersiveLauncher * &,IImmersiveMonitorNotificationService * &,ISwitchThumbnailDeviceManager * &>(
         &facadeWindow.ptr_,
         &v16,
         &v17,
         &v18);
  CanCastTo = v5;
  if ( v5 < 0 )
  {
    v7 = v5;
    v8 = 251;
LABEL_11:
    wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp", v7);
    goto LABEL_12;
  }
  *result = 0LL;
  if ( InlineIsEqualGUID(&GUID_ee009637_c706_44ef_ac38_8ac555617df9, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    ptr = facadeWindow.ptr_;
    *result = facadeWindow.ptr_;
    ptr->AddRef(ptr);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v9, v10) )
    {
      CanCastTo = 0;
      *result = facadeWindow.ptr_;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification>::CanCastTo(
                    &facadeWindow.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification>,
                    v11,
                    (void **)result,
                    v12);
      if ( CanCastTo < 0 )
        goto LABEL_9;
    }
    (*result)->AddRef(*result);
  }
LABEL_9:
  if ( CanCastTo < 0 )
  {
    v7 = CanCastTo;
    v8 = 252;
    goto LABEL_11;
  }
LABEL_12:
  Microsoft::WRL::ComPtr<FacadeWindow>::InternalRelease(&facadeWindow);
  return (unsigned int)CanCastTo;
}
