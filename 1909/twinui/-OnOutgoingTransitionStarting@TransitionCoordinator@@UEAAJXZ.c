/*
 * XREFs of ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ @ 0x18000DB70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001BBB4 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18001D2D4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800753E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFa.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?LockExclusive@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180116468 (-LockExclusive@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?SetStopResult@?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1801739A0 (-SetStopResult@-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1803B5170 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_1803B5170.c)
 *     ??$Make@VOneShotTimer@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VOneShotTimer@@@12@XZ @ 0x1803FF7F8 (--$Make@VOneShotTimer@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VOneShotTimer@@@12@XZ.c)
 *     ??1TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAA@XZ @ 0x1803FF9B0 (--1TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAA@XZ.c)
 *     ??4TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803FFB4C (--4TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?StartActivity@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXXZ @ 0x1803FFF30 (-StartActivity@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXXZ.c)
 *     ?Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReason@2@@Z @ 0x180400030 (-Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReas.c)
 *     ?FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationService@@PEAUISwitchThumbnailDeviceManager@@PEAPEAUIFacadeWindow@@@Z @ 0x180401110 (-FacadeWindow_CreateInstance@@YAJPEAUIImmersiveLauncher@@PEAUIImmersiveMonitorNotificationServic.c)
 */

__int64 __fastcall TransitionCoordinator::OnOutgoingTransitionStarting(TransitionCoordinator *this)
{
  struct IFacadeWindow **v3; // rsi
  int Instance; // eax
  unsigned int v5; // edi
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  int v13; // r14d
  int v14[4]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v15[40]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v16[40]; // [rsp+178h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  if ( !*((_BYTE *)this + 72) )
    return 0LL;
  v3 = (struct IFacadeWindow **)((char *)this + 32);
  if ( *((_QWORD *)this + 4)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4),
        Instance = FacadeWindow_CreateInstance(
                     *((struct IImmersiveLauncher **)this + 6),
                     *((struct IImmersiveMonitorNotificationService **)this + 7),
                     *((struct ISwitchThumbnailDeviceManager **)this + 8),
                     v3),
        v5 = Instance,
        Instance >= 0) )
  {
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v15);
    v15[0] = &TransitionCoordinatorTelemetry::TransitionCoordinationActivity::`vftable';
    TransitionCoordinatorTelemetry::TransitionCoordinationActivity::StartActivity((TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)v15);
    v6 = (*(__int64 (__fastcall **)(struct IFacadeWindow *))(*(_QWORD *)*v3 + 24LL))(*v3);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v8 = *((_QWORD *)this + 14);
      *((_BYTE *)this + 73) = 1;
      if ( !v8 )
      {
        v9 = (__int64 *)Microsoft::WRL::Details::Make<OneShotTimer,>(v14);
        v10 = *v9;
        *v9 = 0LL;
        v11 = *((_QWORD *)this + 14);
        *((_QWORD *)this + 14) = v10;
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        if ( *(_QWORD *)v14 )
        {
          *(_QWORD *)v14 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>::Release();
        }
        v8 = *((_QWORD *)this + 14);
        if ( !v8 )
        {
          v5 = -2147024882;
          v7 = 218LL;
          v12 = 2147942414LL;
LABEL_22:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v7,
            (unsigned int)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
            (const char *)v12,
            v14[0]);
          goto LABEL_7;
        }
      }
      v13 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64))(*(_QWORD *)v8 + 24LL))(
              v8,
              550LL,
              ((unsigned __int64)this + 16) & -(__int64)(this != (TransitionCoordinator *)88));
      if ( v13 >= 0 )
      {
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v16);
        v16[0] = &TransitionCoordinatorTelemetry::TransitionCoordinationActivity::`vftable';
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity::operator=((char *)this + 120, v16);
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity::~TransitionCoordinationActivity((TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)v16);
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity::~TransitionCoordinationActivity((TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)v15);
        return 0LL;
      }
      v6 = (*(__int64 (__fastcall **)(struct IFacadeWindow *))(*(_QWORD *)*v3 + 32LL))(*v3);
      v5 = v6;
      if ( v6 >= 0 )
      {
        *((_BYTE *)this + 73) = 0;
        wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
          v15,
          v14);
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          v15[6],
          (unsigned int)v13,
          0LL);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v14);
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity::Stop(v15, 2LL);
        v5 = v13;
LABEL_7:
        TransitionCoordinatorTelemetry::TransitionCoordinationActivity::~TransitionCoordinationActivity((TransitionCoordinatorTelemetry::TransitionCoordinationActivity *)v15);
        return v5;
      }
      v7 = 226LL;
    }
    else
    {
      v7 = 212LL;
    }
    v12 = (unsigned int)v6;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCF,
    (unsigned int)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
    (const char *)(unsigned int)Instance,
    v14[0]);
  return v5;
}
