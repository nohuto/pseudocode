/*
 * XREFs of ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1802D97D4
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x180007510 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 *     ?ApplicationChanged@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180042A30 (-ApplicationChanged@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUH.c)
 *     ?OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1802D5F40 (-OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVA.c)
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1802D8958 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180006BE0 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180006C8C (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003A8AC (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$RevertScreenMode@AEA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z @ 0x1802D2350 (--$RevertScreenMode@AEA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z.c)
 *     ??$TraceDbgMsg@AEAY0EI@$$CBGAEA_N@ProjectionManagerTelemetry@@SAXAEAY0EI@$$CBGAEA_N@Z @ 0x1802D30FC (--$TraceDbgMsg@AEAY0EI@$$CBGAEA_N@ProjectionManagerTelemetry@@SAXAEAY0EI@$$CBGAEA_N@Z.c)
 *     ??$TraceDbgMsg@AEAY0FH@$$CBGAEBJ@ProjectionManagerTelemetry@@SAXAEAY0FH@$$CBGAEBJ@Z @ 0x1802D38E8 (--$TraceDbgMsg@AEAY0FH@$$CBGAEBJ@ProjectionManagerTelemetry@@SAXAEAY0FH@$$CBGAEBJ@Z.c)
 *     ??1_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x1802D4A84 (--1_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?GetProjectionContext@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAUIProjectionContext@@@Z @ 0x1802D57D0 (-GetProjectionContext@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAUIProjectionCont.c)
 *     ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z @ 0x1802D6104 (-Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0K@Z @ 0x1802D6A78 (-StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplicat.c)
 *     ?_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z @ 0x1802D88A0 (-_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z.c)
 *     ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x1802DA850 (-_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1802DAADC (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 *     ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x1803C9AF0 (-CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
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
  int v12; // eax
  __int64 v13; // rdx
  CProjectionManager *v14; // rcx
  __int64 v15; // rcx
  struct IProjectionContext *v16; // rcx
  __int64 v18; // rdi
  __int64 v19; // rbx
  int v20; // [rsp+20h] [rbp-E0h] BYREF
  struct IImmersiveMonitor *v21; // [rsp+28h] [rbp-D8h] BYREF
  struct IProjectionContext *v22; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v23[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)"_DoStopProjectingActivity");
  v23[0] = &ProjectionManagerTelemetry::_DoStopProjectingActivity::`vftable';
  ProjectionManagerTelemetry::_DoStopProjectingActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoStopProjectingActivity *)v23,
    a2,
    a3,
    a4);
  v22 = 0LL;
  ProjectionContext = CProjectingAppList::GetProjectionContext((RTL_SRWLOCK *)(a1 + 200), (struct IUnknown *)a2, &v22);
  v9 = ProjectionContext;
  if ( ProjectionContext < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1258LL,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)ProjectionContext);
    goto LABEL_15;
  }
  CProjectingAppList::Remove((RTL_SRWLOCK *)(a1 + 200), (struct IUnknown *)a2);
  v10 = 0;
  v21 = (struct IImmersiveMonitor *)(a1 + 232);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 232));
  if ( !*(_QWORD *)(a1 + 208) )
  {
    v10 = *(_BYTE *)(a1 + 240);
    *(_BYTE *)(a1 + 240) = 0;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v21);
  LOBYTE(v20) = v10;
  ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[72],bool &>(v11, (unsigned __int8 *)&v20);
  ProjectionManagerTelemetry::_DoStopProjectingActivity::RevertScreenMode<bool &>((__int64)v23, (__int64)&v20);
  if ( a3 )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
    v12 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 232LL))(
            a2,
            &v21);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 1273LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
      goto LABEL_15;
    }
    v12 = CProjectionManager::_RestoreViewPosition((CProjectionManager *)a1, a3, v22);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 1276LL;
      goto LABEL_23;
    }
    (*(void (__fastcall **)(_QWORD, struct IImmersiveApplication *, struct IImmersiveApplication *))(**(_QWORD **)(a1 + 280) + 56LL))(
      *(_QWORD *)(a1 + 280),
      a2,
      a3);
  }
  else
  {
    v18 = (*(__int64 (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)v22 + 32LL))(v22);
    if ( !v18 )
      goto LABEL_12;
    v21 = 0LL;
    v19 = *(_QWORD *)(a1 + 272);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, struct IImmersiveMonitor **))(*(_QWORD *)v19 + 48LL))(
            v19,
            v18,
            &v21);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 1291LL;
      goto LABEL_23;
    }
    v12 = CProjectionManager::_SwitchAppToThisMonitor((CProjectionManager *)a1, a2, v21, 1);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 1292LL;
      goto LABEL_23;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
LABEL_12:
  if ( (_BYTE)v20 )
  {
    LODWORD(v21) = CcdSetDisplayProjectionMode((enum DISPLAYCONFIG_TOPOLOGY_ID)0x80000000);
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[87],long const &>(v15, (unsigned int *)&v21);
  }
  CProjectionManager::_DisconnectDisplayIfNeeded(v14, v22);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (ProjectionManagerTelemetry::HandleClosingProjectionAppActivity *)v23,
    0);
  v9 = 0;
LABEL_15:
  v16 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  ProjectionManagerTelemetry::_DoStopProjectingActivity::~_DoStopProjectingActivity((ProjectionManagerTelemetry::_DoStopProjectingActivity *)v23);
  return v9;
}
