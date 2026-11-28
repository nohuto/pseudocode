/*
 * XREFs of ?FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@PEAPEAUIFacadeWindow@@@Z @ 0x1803C87B0
 * Callers:
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ @ 0x1800190A0 (-OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002F090 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180177A08 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiv_ea_180177A08.c)
 *     ??$MakeAndInitialize@VFacadeWindow@@V1@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFacadeWindow@@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotificationService@@AEAPEAUISwitchThumbnailDeviceManager@@@Z @ 0x1803C7F74 (--$MakeAndInitialize@VFacadeWindow@@V1@AEAPEAUIImmersiveLauncher@@AEAPEAUIImmersiveMonitorNotifi.c)
 *     ?InternalRelease@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x1803C88AC (-InternalRelease@-$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall FacadeWindow_CreateInstance(
        struct IImmersiveLauncher *a1,
        struct IImmersiveMonitorNotificationService *a2,
        struct ISwitchThumbnailDeviceManager *a3,
        struct IFacadeWindow **a4)
{
  int v5; // eax
  int CanCastTo; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  const GUID *v9; // rcx
  const GUID *v10; // r9
  const GUID *v11; // rdx
  struct IFacadeWindow *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  struct IImmersiveLauncher *v15; // [rsp+40h] [rbp+20h] BYREF
  struct IImmersiveMonitorNotificationService *v16; // [rsp+48h] [rbp+28h] BYREF
  struct ISwitchThumbnailDeviceManager *v17; // [rsp+50h] [rbp+30h] BYREF
  struct IFacadeWindow *v18; // [rsp+58h] [rbp+38h] BYREF

  v17 = a3;
  v16 = a2;
  v15 = a1;
  *a4 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<FacadeWindow>::InternalRelease(&v18);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<FacadeWindow,FacadeWindow,IImmersiveLauncher * &,IImmersiveMonitorNotificationService * &,ISwitchThumbnailDeviceManager * &>(
         (__int64 *)&v18,
         &v15,
         &v16,
         &v17);
  CanCastTo = v5;
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 251LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      (const char *)v7);
    goto LABEL_12;
  }
  *a4 = 0LL;
  if ( InlineIsEqualGUID(&GUID_ee009637_c706_44ef_ac38_8ac555617df9, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v12 = v18;
    *a4 = v18;
    (*(void (__fastcall **)(struct IFacadeWindow *))(*(_QWORD *)v12 + 8LL))(v12);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v9, v10) )
    {
      CanCastTo = 0;
      *a4 = v18;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification>::CanCastTo(
                    (__int64)v18 + 8,
                    v11);
      if ( CanCastTo < 0 )
        goto LABEL_9;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
  }
LABEL_9:
  if ( CanCastTo < 0 )
  {
    v7 = (unsigned int)CanCastTo;
    v8 = 252LL;
    goto LABEL_11;
  }
LABEL_12:
  Microsoft::WRL::ComPtr<FacadeWindow>::InternalRelease(&v18);
  return (unsigned int)CanCastTo;
}
