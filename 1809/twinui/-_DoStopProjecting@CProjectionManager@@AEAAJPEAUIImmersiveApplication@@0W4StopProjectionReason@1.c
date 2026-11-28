/*
 * XREFs of ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18033D0DC
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x180007D30 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 *     ?ApplicationChanged@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18007B640 (-ApplicationChanged@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUH.c)
 *     ?OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x18033A200 (-OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVA.c)
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18033C118 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800080C0 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180008244 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x1800083A0 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180045E18 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180045E3C (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1800470B4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$RevertScreenMode@AEA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z @ 0x1803388F0 (--$RevertScreenMode@AEA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z.c)
 *     ??1_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180338EA0 (--1_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?GetProjectionContext@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAUIProjectionContext@@@Z @ 0x180339C4C (-GetProjectionContext@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAUIProjectionCont.c)
 *     ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z @ 0x18033A378 (-Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0K@Z @ 0x18033AB78 (-StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplicat.c)
 *     ?_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z @ 0x18033C038 (-_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z.c)
 *     ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x18033E258 (-_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18033E50C (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 *     ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x180415670 (-CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_DoStopProjecting(
        __int64 a1,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        int a4)
{
  int ProjectionContext; // eax
  unsigned int v9; // ebx
  char v10; // bl
  __int64 v11; // rcx
  __int64 v12; // rcx
  ProjectionManagerTelemetry *v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  CProjectionManager *v16; // rcx
  unsigned int v17; // ebx
  __int64 v18; // rcx
  ProjectionManagerTelemetry *v19; // rax
  struct IProjectionContext *v20; // rcx
  __int64 v22; // r14
  __int64 v23; // rbx
  int v24; // [rsp+20h] [rbp-E0h] BYREF
  struct IImmersiveMonitor *v25; // [rsp+28h] [rbp-D8h] BYREF
  struct IProjectionContext *v26; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v27[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v27,
    (__int64)"_DoStopProjectingActivity");
  v27[0] = &ProjectionManagerTelemetry::_DoStopProjectingActivity::`vftable';
  ProjectionManagerTelemetry::_DoStopProjectingActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoStopProjectingActivity *)v27,
    a2,
    a3,
    a4);
  v26 = 0LL;
  ProjectionContext = CProjectingAppList::GetProjectionContext((RTL_SRWLOCK *)(a1 + 200), (struct IUnknown *)a2, &v26);
  v9 = ProjectionContext;
  if ( ProjectionContext < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4EA,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)ProjectionContext);
    goto LABEL_18;
  }
  CProjectingAppList::Remove((RTL_SRWLOCK *)(a1 + 200), (struct IUnknown *)a2);
  v10 = 0;
  v25 = (struct IImmersiveMonitor *)(a1 + 232);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 232));
  if ( !*(_QWORD *)(a1 + 208) )
  {
    v10 = *(_BYTE *)(a1 + 240);
    *(_BYTE *)(a1 + 240) = 0;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v25);
  LOBYTE(v24) = v10;
  if ( ProjectionManagerTelemetry::IsEnabled(v11) )
  {
    v13 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                          v12,
                                          (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v13,
      L"CProjectionManager::_DoStopProjecting - tracking revert screen mode: %d",
      (unsigned __int8)v24);
  }
  ProjectionManagerTelemetry::_DoStopProjectingActivity::RevertScreenMode<bool &>((__int64)v27, (__int64)&v24);
  if ( a3 )
  {
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v25);
    v14 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 232LL))(
            a2,
            &v25);
    v9 = v14;
    if ( v14 < 0 )
    {
      v15 = 1273LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v25);
      goto LABEL_18;
    }
    v14 = CProjectionManager::_RestoreViewPosition((CProjectionManager *)a1, a3, v26);
    v9 = v14;
    if ( v14 < 0 )
    {
      v15 = 1276LL;
      goto LABEL_26;
    }
    (*(void (__fastcall **)(_QWORD, struct IImmersiveApplication *, struct IImmersiveApplication *))(**(_QWORD **)(a1 + 280) + 56LL))(
      *(_QWORD *)(a1 + 280),
      a2,
      a3);
    goto LABEL_13;
  }
  v22 = (*(__int64 (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)v26 + 32LL))(v26);
  if ( v22 )
  {
    v25 = 0LL;
    v23 = *(_QWORD *)(a1 + 272);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v25);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, struct IImmersiveMonitor **))(*(_QWORD *)v23 + 48LL))(
            v23,
            v22,
            &v25);
    v9 = v14;
    if ( v14 < 0 )
    {
      v15 = 1291LL;
      goto LABEL_26;
    }
    v14 = CProjectionManager::_SwitchAppToThisMonitor((CProjectionManager *)a1, a2, v25, 1);
    v9 = v14;
    if ( v14 < 0 )
    {
      v15 = 1292LL;
      goto LABEL_26;
    }
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v25);
  }
  if ( (_BYTE)v24 )
  {
    v17 = CcdSetDisplayProjectionMode((enum DISPLAYCONFIG_TOPOLOGY_ID)0x80000000);
    if ( ProjectionManagerTelemetry::IsEnabled(v18) )
    {
      v19 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                            (__int64)v16,
                                            (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v19,
        L"CProjectionManager::_DoStopProjecting - CcdSetDisplayProjectionMode(EXIT) returns 0x%x",
        v17);
    }
  }
  CProjectionManager::_DisconnectDisplayIfNeeded(v16, v26);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v27,
    0);
  v9 = 0;
LABEL_18:
  v20 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  ProjectionManagerTelemetry::_DoStopProjectingActivity::~_DoStopProjectingActivity((ProjectionManagerTelemetry::_DoStopProjectingActivity *)v27);
  return v9;
}
