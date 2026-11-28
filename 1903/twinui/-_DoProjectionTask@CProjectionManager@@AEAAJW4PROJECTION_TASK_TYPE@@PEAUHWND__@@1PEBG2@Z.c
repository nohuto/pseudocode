/*
 * XREFs of ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18035D0D8
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_677d3530ae33a13a96cd12e1a78ad683__&__1_long_::Invoke @ 0x18035AAF0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IAsyncCallback--_)(long)_-_ea_18035AAF0.c)
 * Callees:
 *     ??1?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18000724C (--1-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800072C4 (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180007440 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800075C0 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x18035974C (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??0CProjectionContext@@QEAA@XZ @ 0x180359920 (--0CProjectionContext@@QEAA@XZ.c)
 *     ?GetCallback@CTaskContext@CProjectionManager@@QEAAXPEAPEAUIAsyncCallback@@@Z @ 0x18035A87C (-GetCallback@CTaskContext@CProjectionManager@@QEAAXPEAPEAUIAsyncCallback@@@Z.c)
 *     ?StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18035B600 (-StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18035D738 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18035E08C (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x18035E388 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 *     ?_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ @ 0x18035EAAC (-_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18035EB24 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_GetMonitorFromWindow@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x18035EC0C (-_GetMonitorFromWindow@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x18035FA54 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 *     ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z @ 0x18035FEC4 (-_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z.c)
 *     ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x180430520 (-CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_DoProjectionTask(
        CProjectionManager *this,
        unsigned __int32 taskType,
        HWND__ *hwndTarget,
        HWND__ *hwndAnchor,
        wchar_t *pszDisplayInstanceId,
        wchar_t *pszAEPDeviceIdToDisconnect)
{
  HRESULT MonitorFromWindow; // esi
  char v11; // r12
  IImmersiveMonitor *v12; // rax
  __int64 (__fastcall ***v13)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IProjectionContext> *); // rax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IProjectionContext> *); // rbx
  CProjectionManager::ScreenMode CachedScreenMode; // ebx
  unsigned __int64 v16; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v17; // rcx
  unsigned __int64 v18; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v19; // rcx
  ProjectionManagerTelemetry *v20; // rax
  wil::details::static_lazy<ProjectionManagerTelemetry> *v21; // rcx
  ProjectionManagerTelemetry *v22; // rax
  unsigned __int64 v23; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v24; // rcx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v25; // rcx
  ProjectionManagerTelemetry *v26; // rax
  unsigned int v27; // ebx
  unsigned __int64 v28; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v29; // rcx
  unsigned __int64 v30; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v31; // rcx
  ProjectionManagerTelemetry *v32; // rax
  unsigned __int64 v33; // rdx
  unsigned int v34; // ebx
  unsigned __int64 v35; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v36; // rcx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v37; // rcx
  ProjectionManagerTelemetry *v38; // rax
  unsigned __int32 v39; // edi
  HRESULT v40; // eax
  IProjectionContext *ptr; // rbx
  IProjectionContext_vtbl *v42; // rdi
  HMONITOR v43; // rax
  unsigned __int64 v44; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v45; // rcx
  CProjectionManager::GlomFlags v46; // r13d
  IImmersiveApplication *v47; // rax
  IImmersiveApplication *v48; // rbx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v49; // rcx
  ProjectionManagerTelemetry *v50; // rax
  IProjectionViewHelper *v51; // rdi
  unsigned __int64 v52; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v53; // rcx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v54; // rcx
  ProjectionManagerTelemetry *v55; // rax
  CProjectionManager::CTaskContext *p_taskContext; // r14
  IAsyncCallback *v57; // rcx
  IProjectionContext *v58; // rcx
  Microsoft::WRL::ComPtr<IProjectionContext> spProjectionContext; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spAnchorMonitor; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IAsyncCallback> spCallback; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spGlomAnchor; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spGlomTarget; // [rsp+60h] [rbp-A0h] BYREF
  CProjectionManager::GlomFlags flagsTarget; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spGlomTargetNew; // [rsp+70h] [rbp-90h] BYREF
  CAutoSRWExclusiveLock v67; // [rsp+78h] [rbp-88h] BYREF
  const wchar_t *v68; // [rsp+80h] [rbp-80h]
  ProjectionManagerTelemetry::_DoProjectionTaskActivity activity; // [rsp+90h] [rbp-70h] BYREF

  v67._psrwLock = (CSRWLock *)pszDisplayInstanceId;
  v68 = pszAEPDeviceIdToDisconnect;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "_DoProjectionTaskActivity",
    (bool)hwndTarget);
  activity.__vftable = (ProjectionManagerTelemetry::_DoProjectionTaskActivity_vtbl *)ProjectionManagerTelemetry::_DoProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::_DoProjectionTaskActivity::StartActivity(
    &activity,
    taskType,
    hwndTarget,
    hwndAnchor,
    pszDisplayInstanceId,
    pszAEPDeviceIdToDisconnect);
  spProjectionContext.ptr_ = 0LL;
  spGlomTarget.ptr_ = 0LL;
  spGlomAnchor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomAnchor);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomTarget);
  MonitorFromWindow = CProjectionManager::_ValidateWindowsForProjectionTask(
                        this,
                        (PROJECTION_TASK_TYPE)taskType,
                        hwndTarget,
                        hwndAnchor,
                        &spGlomTarget.ptr_,
                        &spGlomAnchor.ptr_,
                        &flagsTarget,
                        (CProjectionManager::GlomFlags *)&spCallback);
  v11 = 1;
  if ( MonitorFromWindow >= 0 && !taskType )
  {
    v12 = (IImmersiveMonitor *)operator new(0x78uLL, &std::nothrow);
    spAnchorMonitor.ptr_ = v12;
    if ( v12 )
    {
      CProjectionContext::CProjectionContext((CProjectionContext *)v12);
      v14 = v13;
      MonitorFromWindow = (**v13)(v13, &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb, &spProjectionContext);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, Microsoft::WRL::ComPtr<IProjectionContext> *)))(*v14)[2])(v14);
      if ( MonitorFromWindow < 0 )
        goto LABEL_49;
      CachedScreenMode = CProjectionManager::_GetCachedScreenMode(this);
      if ( ProjectionManagerTelemetry::IsEnabled(v17, v16) )
      {
        v20 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                v19,
                (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v20,
          L"CProjectionManager::_DoProjectionTask() Initial screenMode=%d.",
          (unsigned int)CachedScreenMode);
      }
      if ( v67._psrwLock && v68 && (unsigned int)CachedScreenMode <= F5_1Pt2_512 )
      {
        if ( ProjectionManagerTelemetry::IsEnabled(v19, v18) )
        {
          v22 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v21,
                  (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v22,
            L"CProjectionManager::_DoProjectionTask() ***New connected display!.");
        }
        CProjectionManager::_ForceReconcileMonitors(this);
        CachedScreenMode = CProjectionManager::_GetCachedScreenMode(this);
        if ( ProjectionManagerTelemetry::IsEnabled(v24, v23) )
        {
          v26 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v25,
                  (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v26,
            L"CProjectionManager::_DoProjectionTask() After reconcileMonitors screenMode=%d.",
            (unsigned int)CachedScreenMode);
        }
      }
      if ( CachedScreenMode == F3_1Pt44_512 )
      {
        v27 = CcdSetDisplayProjectionMode((const DISPLAYCONFIG_TOPOLOGY_ID)0x40000000);
        if ( ProjectionManagerTelemetry::IsEnabled(v29, v28) )
        {
          v32 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v31,
                  (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v32,
            L"CProjectionManager::_DoProjectionTask - CcdSetDisplayProjectionMode(ENTER) returns 0x%x",
            v27);
        }
        if ( v27 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(
            (wchar_t *)L"CProjectionManager::_DoProjectionTask - failed to initiate mode change",
            v30);
        }
        else
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(
            (wchar_t *)L"CProjectionManager::_DoProjectionTask - successfully initiated mode change",
            v30);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomAnchor);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomTarget);
          MonitorFromWindow = CProjectionManager::_ValidateWindowsForProjectionTask(
                                this,
                                PTT_START_PROJECTING,
                                hwndTarget,
                                hwndAnchor,
                                &spGlomTarget.ptr_,
                                &spGlomAnchor.ptr_,
                                &flagsTarget,
                                (CProjectionManager::GlomFlags *)&spCallback);
          if ( MonitorFromWindow < 0 )
          {
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(
              (wchar_t *)L"CProjectionManager::_DoProjectionTask - Failed UI check after mode switch; reverting screen mode",
              v33);
            v34 = CcdSetDisplayProjectionMode((const DISPLAYCONFIG_TOPOLOGY_ID)0x80000000);
            if ( ProjectionManagerTelemetry::IsEnabled(v36, v35) )
            {
              v38 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                      v37,
                      (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
              ProjectionManagerTelemetry::TraceDbgMsg_(
                v38,
                L"CProjectionManager::_DoProjectionTask - CcdSetDisplayProjectionMode(EXIT) returns 0x%x",
                v34);
            }
          }
          else
          {
            spAnchorMonitor.ptr_ = (IImmersiveMonitor *)&this->_projectingAppList._lock;
            AcquireSRWLockExclusive(&this->_projectingAppList._lock.m_SRWLock);
            this->_projectingAppList._fRevertScreenMode = 1;
            CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&spAnchorMonitor);
            CProjectionManager::_ForceReconcileMonitors(this);
          }
        }
      }
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> *)&spAnchorMonitor);
      MonitorFromWindow = -2147024882;
    }
  }
  if ( MonitorFromWindow >= 0 )
  {
    spAnchorMonitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAnchorMonitor);
    MonitorFromWindow = CProjectionManager::_GetMonitorFromWindow(this, hwndAnchor, &spAnchorMonitor.ptr_);
    if ( MonitorFromWindow >= 0 )
    {
      if ( !taskType )
      {
        ptr = spProjectionContext.ptr_;
        v42 = spProjectionContext.ptr_->__vftable;
        v43 = ::MonitorFromWindow(hwndTarget, 1u);
        v42->SetInitialTargetMonitor(ptr, v43);
        spProjectionContext.ptr_->SetAnchorHWND(spProjectionContext.ptr_, hwndAnchor);
        spProjectionContext.ptr_->SetTargetHWND(spProjectionContext.ptr_, hwndTarget);
        spProjectionContext.ptr_->SetDisconnectOnStop(spProjectionContext.ptr_, v68);
        v46 = flagsTarget;
        v47 = 0LL;
        v48 = spGlomTarget.ptr_;
        spGlomTargetNew.ptr_ = 0LL;
        if ( (flagsTarget & 1) == 0 )
        {
          if ( ProjectionManagerTelemetry::IsEnabled(v45, v44) )
          {
            v50 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                    v49,
                    (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
            ProjectionManagerTelemetry::TraceDbgMsg_(
              v50,
              L"CProjectionManager::_DoProjectionTask - creating new glom for window 0x%p",
              hwndTarget);
          }
          v51 = this->_spAppViewMgr.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomTargetNew);
          MonitorFromWindow = v51->SplitView(v51, hwndTarget, v48, &spGlomTargetNew.ptr_);
          v47 = spGlomTargetNew.ptr_;
        }
        if ( MonitorFromWindow >= 0 )
        {
          if ( v47 )
            v48 = v47;
          MonitorFromWindow = CProjectionManager::_DoStartProjecting(
                                this,
                                v48,
                                spGlomAnchor.ptr_,
                                spAnchorMonitor.ptr_,
                                (const wchar_t *)v67._psrwLock,
                                v46,
                                (CProjectionManager::GlomFlags)spCallback.ptr_,
                                spProjectionContext.ptr_);
          if ( MonitorFromWindow >= 0 && spGlomTargetNew.ptr_ )
          {
            spCallback.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallback);
            CProjectionManager::CTaskContext::GetCallback(&this->_taskContext, &spCallback.ptr_);
            if ( spCallback.ptr_
              && ((int (__fastcall *)(IProjectionViewHelper *, IImmersiveApplication *, HWND__ *))this->_spAppViewMgr.ptr_->AddUnghostWindowCallbackTrigger)(
                   this->_spAppViewMgr.ptr_,
                   spGlomTargetNew.ptr_,
                   hwndTarget) >= 0 )
            {
              if ( ProjectionManagerTelemetry::IsEnabled(v53, v52) )
              {
                v55 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                        v54,
                        (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
                ProjectionManagerTelemetry::TraceDbgMsg_(
                  v55,
                  L"CProjectionManager::_DoProjectionTask - created unghost callback trigger to delay notify the caller. t"
                   "arget hwnd: 0x%p",
                  hwndTarget);
              }
              v11 = 0;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCallback);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomTargetNew);
        goto LABEL_48;
      }
      v39 = taskType - 1;
      if ( !v39 )
      {
        v40 = CProjectionManager::_DoSwapDisplays(
                this,
                spGlomTarget.ptr_,
                spGlomAnchor.ptr_,
                spAnchorMonitor.ptr_,
                flagsTarget,
                (CProjectionManager::GlomFlags)spCallback.ptr_);
        goto LABEL_31;
      }
      if ( v39 == 1 )
      {
        v40 = CProjectionManager::_DoStopProjecting(this, spGlomTarget.ptr_, spGlomAnchor.ptr_, AppCallingAPI);
LABEL_31:
        MonitorFromWindow = v40;
      }
    }
LABEL_48:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAnchorMonitor);
  }
LABEL_49:
  p_taskContext = &this->_taskContext;
  v67._psrwLock = &p_taskContext->_lock;
  AcquireSRWLockExclusive(&p_taskContext->_lock.m_SRWLock);
  if ( v11 )
  {
    v57 = p_taskContext->_spCallback.ptr_;
    if ( v57 )
      CProjectionManager::_s_NotifyCallback(v57, MonitorFromWindow);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&p_taskContext->_spCallback);
  p_taskContext->_fStarted = 0;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v67);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    MonitorFromWindow);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomAnchor);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomTarget);
  v58 = spProjectionContext.ptr_;
  if ( spProjectionContext.ptr_ )
  {
    spProjectionContext.ptr_ = 0LL;
    v58->Release(v58);
  }
  activity.__vftable = (ProjectionManagerTelemetry::_DoProjectionTaskActivity_vtbl *)ProjectionManagerTelemetry::_DoProjectionTaskActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&activity);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(&activity);
  return 0LL;
}
