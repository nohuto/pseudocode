/*
 * XREFs of ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18035E08C
 * Callers:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x1800070A0 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 *     ?ApplicationChanged@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18002F350 (-ApplicationChanged@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUH.c)
 *     ?OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x18035AF40 (-OnAppRemovedFromSwitchers@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVA.c)
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18035D0D8 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180007440 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800075C0 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$RevertScreenMode@AEA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z @ 0x1803595F8 (--$RevertScreenMode@AEA_N@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z.c)
 *     ??1_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180359BA8 (--1_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?GetProjectionContext@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAUIProjectionContext@@@Z @ 0x18035A95C (-GetProjectionContext@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAUIProjectionCont.c)
 *     ?Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z @ 0x18035B0B0 (-Remove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0K@Z @ 0x18035B904 (-StartActivity@_DoStopProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplicat.c)
 *     ?_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z @ 0x18035CFF8 (-_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z.c)
 *     ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x18035F208 (-_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18035F4BC (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 *     ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x180430520 (-CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_DoStopProjecting(
        CProjectionManager *this,
        IImmersiveApplication *pGlomTarget,
        IImmersiveApplication *pGlomAnchor,
        unsigned int reason)
{
  HRESULT ProjectionContext; // eax
  unsigned int v9; // ebx
  bool v10; // bl
  unsigned __int64 v11; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v12; // rcx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v13; // rcx
  ProjectionManagerTelemetry *v14; // rax
  HRESULT v15; // eax
  unsigned int v16; // edx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v17; // rcx
  unsigned int v18; // ebx
  unsigned __int64 v19; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v20; // rcx
  ProjectionManagerTelemetry *v21; // rax
  IProjectionContext *v22; // rcx
  HMONITOR__ *v24; // r14
  IImmersiveMonitorManager *ptr; // rbx
  bool fRevertScreenMode; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spInitialTargetMonitor; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<IProjectionContext> spProjectionContext; // [rsp+30h] [rbp-D0h] BYREF
  ProjectionManagerTelemetry::_DoStopProjectingActivity activity; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "_DoStopProjectingActivity",
    (bool)pGlomAnchor);
  activity.__vftable = (ProjectionManagerTelemetry::_DoStopProjectingActivity_vtbl *)ProjectionManagerTelemetry::_DoStopProjectingActivity::`vftable';
  ProjectionManagerTelemetry::_DoStopProjectingActivity::StartActivity(&activity, pGlomTarget, pGlomAnchor, reason);
  spProjectionContext.ptr_ = 0LL;
  ProjectionContext = CProjectingAppList::GetProjectionContext(
                        &this->_projectingAppList,
                        pGlomTarget,
                        &spProjectionContext.ptr_);
  v9 = ProjectionContext;
  if ( ProjectionContext < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4EAu,
      "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      ProjectionContext);
    goto LABEL_18;
  }
  CProjectingAppList::Remove(&this->_projectingAppList, pGlomTarget);
  v10 = 0;
  spInitialTargetMonitor.ptr_ = (IImmersiveMonitor *)&this->_projectingAppList._lock;
  AcquireSRWLockExclusive(&this->_projectingAppList._lock.m_SRWLock);
  if ( !this->_projectingAppList._rgspProjectingApps._celem )
  {
    v10 = this->_projectingAppList._fRevertScreenMode;
    this->_projectingAppList._fRevertScreenMode = 0;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&spInitialTargetMonitor);
  fRevertScreenMode = v10;
  if ( ProjectionManagerTelemetry::IsEnabled(v12, v11) )
  {
    v14 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v13,
            (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v14,
      L"CProjectionManager::_DoStopProjecting - tracking revert screen mode: %d",
      fRevertScreenMode);
  }
  ProjectionManagerTelemetry::_DoStopProjectingActivity::RevertScreenMode<bool &>(&activity, &fRevertScreenMode);
  if ( pGlomAnchor )
  {
    spInitialTargetMonitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spInitialTargetMonitor);
    v15 = pGlomTarget->GetMonitor(pGlomTarget, (IImmersiveMonitor **)&spInitialTargetMonitor);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 1273;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        v15);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spInitialTargetMonitor);
      goto LABEL_18;
    }
    v15 = CProjectionManager::_RestoreViewPosition(this, pGlomAnchor, spProjectionContext.ptr_);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 1276;
      goto LABEL_26;
    }
    this->_spAppViewMgr.ptr_->ConsolidateView(this->_spAppViewMgr.ptr_, pGlomTarget, pGlomAnchor);
    goto LABEL_13;
  }
  v24 = spProjectionContext.ptr_->GetInitialTargetMonitor(spProjectionContext.ptr_);
  if ( v24 )
  {
    spInitialTargetMonitor.ptr_ = 0LL;
    ptr = this->_spMonitorMgr.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spInitialTargetMonitor);
    v15 = ptr->GetFromHandle(ptr, v24, &spInitialTargetMonitor.ptr_);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 1291;
      goto LABEL_26;
    }
    v15 = CProjectionManager::_SwitchAppToThisMonitor(this, pGlomTarget, spInitialTargetMonitor.ptr_, 1);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 1292;
      goto LABEL_26;
    }
LABEL_13:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spInitialTargetMonitor);
  }
  if ( fRevertScreenMode )
  {
    v18 = CcdSetDisplayProjectionMode((const DISPLAYCONFIG_TOPOLOGY_ID)0x80000000);
    if ( ProjectionManagerTelemetry::IsEnabled(v20, v19) )
    {
      v21 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
              v17,
              (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v21,
        L"CProjectionManager::_DoStopProjecting - CcdSetDisplayProjectionMode(EXIT) returns 0x%x",
        v18);
    }
  }
  CProjectionManager::_DisconnectDisplayIfNeeded((CProjectionManager *)v17, spProjectionContext.ptr_);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    0);
  v9 = 0;
LABEL_18:
  v22 = spProjectionContext.ptr_;
  if ( spProjectionContext.ptr_ )
  {
    spProjectionContext.ptr_ = 0LL;
    v22->Release(v22);
  }
  ProjectionManagerTelemetry::_DoStopProjectingActivity::~_DoStopProjectingActivity(&activity);
  return v9;
}
