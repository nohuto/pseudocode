/*
 * XREFs of ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18035D738
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18035D0D8 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180007440 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800075C0 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180010084 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18006116C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800641FC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEBW4ScreenMode@CProjectionManager@@@Z @ 0x18035969C (--$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x18035974C (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180359B7C (--1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     _lambda_d7c0a5f65e24b30117f57809717672be_::operator() @ 0x180359C00 (_lambda_d7c0a5f65e24b30117f57809717672be_--operator().c)
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x180359E20 (-Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z.c)
 *     ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x18035A704 (-GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z.c)
 *     ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGKK@Z @ 0x18035B778 (-StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplica.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18035EB24 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_GetPrimaryMonitor@CProjectionManager@@AEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18035ED40 (-_GetPrimaryMonitor@CProjectionManager@@AEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18035EF0C (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18035F078 (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18035F4BC (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 *     ?GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z @ 0x180360020 (-GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_DoStartProjecting(
        CProjectionManager *this,
        IImmersiveApplication *pGlomTarget,
        IImmersiveApplication *pGlomAnchor,
        IImmersiveMonitor *pAnchorMonitor,
        wchar_t *pszDisplayInstanceId,
        unsigned int flagsTarget,
        unsigned int flagsAnchor,
        IProjectionContext *pProjectionContext)
{
  HRESULT HMONITORFromDeviceId; // eax
  unsigned __int64 v12; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v13; // rcx
  HRESULT ViewForApplication; // edi
  unsigned int v15; // edx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v16; // rcx
  ProjectionManagerTelemetry *v17; // rax
  IImmersiveMonitorManager *ptr; // rbx
  unsigned __int64 v19; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v20; // rcx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v21; // rcx
  ProjectionManagerTelemetry *v22; // rax
  HMONITOR__ *v23; // rbx
  unsigned __int64 v24; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v25; // rcx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v26; // rcx
  ProjectionManagerTelemetry *v27; // rax
  Microsoft::WRL::ComPtr<IUnknown> *v28; // rax
  IImmersiveMonitor *v29; // rbx
  HRESULT v30; // eax
  int v31; // edi
  unsigned __int64 v32; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v33; // rcx
  HRESULT Monitor; // eax
  unsigned int v35; // edx
  unsigned __int64 v36; // rdx
  IImmersiveMonitor *v37; // rcx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v38; // rcx
  ProjectionManagerTelemetry *v39; // rax
  HRESULT PrimaryMonitor; // eax
  unsigned int v41; // edx
  IImmersiveMonitorManager *v42; // rdi
  char v43; // di
  unsigned __int64 v44; // rdx
  unsigned __int64 v45; // rdx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> *p_spSourceMonitor; // rcx
  unsigned __int64 v47; // rdx
  HRESULT v48; // eax
  HRESULT v49; // eax
  unsigned int v50; // edx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v51; // rcx
  ProjectionManagerTelemetry *v52; // rax
  int v53; // eax
  HRESULT v54; // r9d
  unsigned int v55; // edx
  int v56; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spTargetMonitor; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spSourceMonitor; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> fSameDisplay; // [rsp+50h] [rbp-B0h] BYREF
  IImmersiveApplication *pApp; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> specifiedTargetDisplay; // [rsp+60h] [rbp-A0h] BYREF
  HMONITOR__ *hTargetDisplay; // [rsp+68h] [rbp-98h] BYREF
  int isPrimary; // [rsp+70h] [rbp-90h] BYREF
  IProjectionContext *pTaskContext; // [rsp+78h] [rbp-88h] BYREF
  __int128 v66; // [rsp+80h] [rbp-80h]
  IProjectionContext **p_pTaskContext; // [rsp+90h] [rbp-70h]
  wil::details::ScopeExitFn<<lambda_d7c0a5f65e24b30117f57809717672be> > failureCleanup; // [rsp+98h] [rbp-68h] BYREF
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> v69; // [rsp+C0h] [rbp-40h] BYREF
  void *retaddr; // [rsp+258h] [rbp+158h]

  pTaskContext = pProjectionContext;
  pApp = pGlomAnchor;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &v69,
    "_DoStartProjectingActivity",
    (bool)pGlomAnchor);
  v69.__vftable = (wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)ProjectionManagerTelemetry::_DoStartProjectingActivity::`vftable';
  ProjectionManagerTelemetry::_DoStartProjectingActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoStartProjectingActivity *)&v69,
    pGlomTarget,
    pApp,
    pAnchorMonitor,
    pszDisplayInstanceId,
    flagsTarget,
    flagsAnchor);
  pTaskContext->SetTargetViewApplication(pTaskContext, pGlomTarget);
  specifiedTargetDisplay.ptr_ = 0LL;
  if ( !pszDisplayInstanceId )
    goto LABEL_11;
  HMONITORFromDeviceId = GetHMONITORFromDeviceId(pszDisplayInstanceId, &hTargetDisplay);
  ViewForApplication = HMONITORFromDeviceId;
  if ( HMONITORFromDeviceId >= 0 )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(v13, v12) )
    {
      v17 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
              v16,
              (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v17,
        L"CProjectionManager::_DoStartProjecting() GetHMONITORFromDeviceId() succeeded hTargetDisplay found!");
    }
    ptr = this->_spMonitorMgr.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&specifiedTargetDisplay);
    HMONITORFromDeviceId = ptr->GetFromHandle(ptr, hTargetDisplay, &specifiedTargetDisplay.ptr_);
    ViewForApplication = HMONITORFromDeviceId;
    if ( HMONITORFromDeviceId < 0 )
    {
      v15 = 951;
      goto LABEL_8;
    }
    if ( ProjectionManagerTelemetry::IsEnabled(v20, v19) )
    {
      v22 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
              v21,
              (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v22,
        L"CProjectionManager::_DoStartProjecting() _spMonitorMgr->GetFromHandle() succeeded specifiedTargetDisplay (IImmer"
         "siveMonitor) found!");
    }
LABEL_11:
    v23 = 0LL;
    hTargetDisplay = 0LL;
    if ( !pApp )
      goto LABEL_24;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hTargetDisplay);
    if ( (int)CProjectingAppList::GetAndRemove(
                &this->_projectingAppList,
                pApp,
                (IImmersiveApplication **)&hTargetDisplay) >= 0 )
    {
      v23 = hTargetDisplay;
      if ( !(unsigned int)SHIsSameObject((IUnknown *)hTargetDisplay, pGlomTarget) )
        goto LABEL_24;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hTargetDisplay);
LABEL_23:
      v23 = hTargetDisplay;
LABEL_24:
      *((_QWORD *)&v66 + 1) = this;
      *(_QWORD *)&v66 = &pApp;
      p_pTaskContext = &pTaskContext;
      failureCleanup.m_exitFunctor.pProjectionContext = &pTaskContext;
      *(_OWORD *)&failureCleanup.m_exitFunctor.pGlomAnchor = v66;
      LODWORD(fSameDisplay.ptr_) = CProjectionManager::_GetCachedScreenMode(this);
      v31 = (int)fSameDisplay.ptr_;
      ProjectionManagerTelemetry::_DoStartProjectingActivity::ScreenMode<enum CProjectionManager::ScreenMode const &>(
        (ProjectionManagerTelemetry::_DoSwapDisplaysActivity *)&v69,
        (const CProjectionManager::ScreenMode *)&fSameDisplay);
      if ( v31 == 3 )
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(
          (wchar_t *)L"CProjectionManager::_DoStartProjecting - in multi-mon extend mode",
          v32);
        spSourceMonitor.ptr_ = 0LL;
        if ( pApp )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSourceMonitor);
          Monitor = pApp->GetMonitor(pApp, (IImmersiveMonitor **)&spSourceMonitor);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v35 = 1005;
LABEL_62:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v35,
              "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
              Monitor);
LABEL_73:
            p_spSourceMonitor = &spSourceMonitor;
LABEL_74:
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spSourceMonitor);
LABEL_83:
            failureCleanup.m_shouldRun = 0;
            lambda_d7c0a5f65e24b30117f57809717672be_::operator()((__int64)&failureCleanup, v47);
            goto LABEL_104;
          }
          Monitor = spSourceMonitor.ptr_->IsPrimary(spSourceMonitor.ptr_, &isPrimary);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v35 = 1006;
            goto LABEL_62;
          }
          v37 = specifiedTargetDisplay.ptr_;
          LODWORD(fSameDisplay.ptr_) = 0;
          if ( isPrimary )
          {
            if ( !specifiedTargetDisplay.ptr_ )
              goto LABEL_52;
            Monitor = specifiedTargetDisplay.ptr_->IsPrimary(specifiedTargetDisplay.ptr_, (int *)&fSameDisplay);
            ViewForApplication = Monitor;
            if ( Monitor < 0 )
            {
              v35 = 1031;
              goto LABEL_62;
            }
            if ( LODWORD(fSameDisplay.ptr_) )
            {
              v42 = this->_spMonitorMgr.ptr_;
              spTargetMonitor.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
              PrimaryMonitor = v42->GetNextImmersiveMonitor(v42, IMMD_NEXT, spSourceMonitor.ptr_, &spTargetMonitor.ptr_);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v41 = 1038;
                goto LABEL_72;
              }
              PrimaryMonitor = CProjectionManager::_SwitchAppToThisMonitor(this, pApp, spTargetMonitor.ptr_, 0);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v41 = 1039;
                goto LABEL_72;
              }
LABEL_49:
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSourceMonitor);
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spTargetMonitor);
              spSourceMonitor.ptr_ = spTargetMonitor.ptr_;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
            }
          }
          else
          {
            if ( !specifiedTargetDisplay.ptr_ )
              goto LABEL_108;
            Monitor = specifiedTargetDisplay.ptr_->IsPrimary(specifiedTargetDisplay.ptr_, (int *)&fSameDisplay);
            ViewForApplication = Monitor;
            if ( Monitor < 0 )
            {
              v35 = 1013;
              goto LABEL_62;
            }
            if ( !LODWORD(fSameDisplay.ptr_) )
            {
LABEL_108:
              if ( ProjectionManagerTelemetry::IsEnabled(
                     (wil::details::static_lazy<ProjectionManagerTelemetry> *)v37,
                     v36) )
              {
                v39 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                        v38,
                        (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
                ProjectionManagerTelemetry::TraceDbgMsg_(
                  v39,
                  L"CProjectionManager::_DoStartProjecting - move anchor view on the primary screen");
              }
              spTargetMonitor.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
              PrimaryMonitor = CProjectionManager::_GetPrimaryMonitor(this, &spTargetMonitor.ptr_);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v41 = 1020;
LABEL_72:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v41,
                  "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
                  PrimaryMonitor);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
                goto LABEL_73;
              }
              PrimaryMonitor = CProjectionManager::_SwitchAppToThisMonitor(this, pApp, spTargetMonitor.ptr_, 0);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v41 = 1021;
                goto LABEL_72;
              }
              goto LABEL_49;
            }
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<IUnknown>::operator=(&spSourceMonitor, pAnchorMonitor);
        }
        if ( specifiedTargetDisplay.ptr_ )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(
            (wchar_t *)L"CProjectionManager::_DoStartProjecting - specifiedTargetDisplay != nullptr",
            v36);
          spTargetMonitor.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
          PrimaryMonitor = pGlomTarget->GetMonitor(pGlomTarget, (IImmersiveMonitor **)&spTargetMonitor);
          ViewForApplication = PrimaryMonitor;
          if ( PrimaryMonitor < 0 )
          {
            v41 = 1082;
            goto LABEL_72;
          }
          PrimaryMonitor = spTargetMonitor.ptr_->IsEqual(
                             spTargetMonitor.ptr_,
                             specifiedTargetDisplay.ptr_,
                             (int *)&fSameDisplay);
          ViewForApplication = PrimaryMonitor;
          if ( PrimaryMonitor < 0 )
          {
            v41 = 1084;
            goto LABEL_72;
          }
          if ( LODWORD(fSameDisplay.ptr_) )
          {
            PrimaryMonitor = CProjectionManager::_MaximizeViewOnCurrentMonitor(this, pGlomTarget);
            ViewForApplication = PrimaryMonitor;
            if ( PrimaryMonitor < 0 )
            {
              v41 = 1088;
              goto LABEL_72;
            }
          }
          else
          {
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(
              (wchar_t *)L"CProjectionManager::_DoStartProjecting - specifiedTargetDisplay move view to the target display",
              v45);
            PrimaryMonitor = CProjectionManager::_SwitchAppToThisMonitor(
                               this,
                               pGlomTarget,
                               specifiedTargetDisplay.ptr_,
                               1);
            ViewForApplication = PrimaryMonitor;
            if ( PrimaryMonitor < 0 )
            {
              v41 = 1093;
              goto LABEL_72;
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
LABEL_76:
          if ( pApp )
          {
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(
              (wchar_t *)L"CProjectionManager::_DoStartProjecting - pGlomAnchor != nullptr => StealForegroundActivateGlom",
              v44);
            v48 = this->_spAppViewMgr.ptr_->StealForegroundActivateGlom(this->_spAppViewMgr.ptr_, pApp);
            if ( v48 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x44Du,
                "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
                v48);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSourceMonitor);
          goto LABEL_80;
        }
LABEL_52:
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(
          (wchar_t *)L"CProjectionManager::_DoStartProjecting - specifiedTargetDisplay == nullptr",
          v36);
        if ( (flagsTarget & 2) == 0 )
          goto LABEL_60;
        spTargetMonitor.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
        PrimaryMonitor = pGlomTarget->GetMonitor(pGlomTarget, (IImmersiveMonitor **)&spTargetMonitor);
        ViewForApplication = PrimaryMonitor;
        if ( PrimaryMonitor < 0 )
        {
          v41 = 1059;
          goto LABEL_72;
        }
        PrimaryMonitor = spTargetMonitor.ptr_->IsPrimary(spTargetMonitor.ptr_, &isPrimary);
        ViewForApplication = PrimaryMonitor;
        if ( PrimaryMonitor < 0 )
        {
          v41 = 1060;
          goto LABEL_72;
        }
        v43 = -(isPrimary != 0);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
        if ( (v43 & 1) != 0 )
        {
LABEL_60:
          Monitor = CProjectionManager::_MoveToNextMonitor(this, pGlomTarget, spSourceMonitor.ptr_, 1);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v35 = 1069;
            goto LABEL_62;
          }
        }
        else
        {
          Monitor = CProjectionManager::_MaximizeViewOnCurrentMonitor(this, pGlomTarget);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v35 = 1073;
            goto LABEL_62;
          }
        }
        goto LABEL_76;
      }
      if ( ProjectionManagerTelemetry::IsEnabled(v33, v32) )
      {
        v52 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                v51,
                (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::TraceDbgMsg_(v52, L"CProjectionManager::_DoStartProjecting - single monitor case");
      }
      if ( specifiedTargetDisplay.ptr_ )
      {
        spTargetMonitor.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
        v53 = pGlomTarget->GetMonitor(pGlomTarget, (IImmersiveMonitor **)&spTargetMonitor);
        ViewForApplication = v53;
        if ( v53 < 0 )
        {
          v54 = v53;
          v55 = 1112;
LABEL_93:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v55,
            "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
            v54);
          p_spSourceMonitor = &spTargetMonitor;
          goto LABEL_74;
        }
        v56 = spTargetMonitor.ptr_->IsEqual(spTargetMonitor.ptr_, specifiedTargetDisplay.ptr_, (int *)&fSameDisplay);
        ViewForApplication = v56;
        if ( v56 < 0 )
        {
          v54 = v56;
          v55 = 1114;
          goto LABEL_93;
        }
        if ( !LODWORD(fSameDisplay.ptr_) )
        {
          ViewForApplication = -2147023728;
          v55 = 1115;
          v54 = -2147023728;
          goto LABEL_93;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
      }
      v49 = CProjectionManager::_MaximizeViewOnCurrentMonitor(this, pGlomTarget);
      ViewForApplication = v49;
      if ( v49 >= 0 )
      {
        if ( (flagsTarget & 2) != 0
          || (v49 = this->_spAppViewMgr.ptr_->StealForegroundActivateGlom(this->_spAppViewMgr.ptr_, pGlomTarget),
              ViewForApplication = v49,
              v49 >= 0) )
        {
LABEL_80:
          v49 = CProjectingAppList::Add(&this->_projectingAppList, pTaskContext);
          ViewForApplication = v49;
          if ( v49 >= 0 )
          {
            if ( v23 && pApp )
              ((void (__fastcall *)(IProjectionViewHelper *, HMONITOR__ *))this->_spAppViewMgr.ptr_->ConsolidateView)(
                this->_spAppViewMgr.ptr_,
                v23);
            wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
              &v69,
              0);
            ViewForApplication = 0;
            goto LABEL_104;
          }
          v50 = 1128;
          goto LABEL_82;
        }
        v50 = 1123;
      }
      else
      {
        v50 = 1119;
      }
LABEL_82:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v50,
        "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        v49);
      goto LABEL_83;
    }
    if ( ProjectionManagerTelemetry::IsEnabled(v25, v24) )
    {
      v27 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
              v26,
              (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v27,
        L"CProjectionManager::_DoStartProjecting() save the original anchor view position begin.");
    }
    spSourceMonitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSourceMonitor);
    v28 = CWRLObjectWithGITSite::SiteUnk(
            &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification> >,
            (Microsoft::WRL::ComPtr<IUnknown> *)&fSameDisplay);
    ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                           v28->ptr_,
                           pApp,
                           (IApplicationView **)&spSourceMonitor);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fSameDisplay);
    if ( ViewForApplication >= 0 )
    {
      v29 = spSourceMonitor.ptr_;
      spTargetMonitor.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetMonitor);
      v30 = ((__int64 (__fastcall *)(IImmersiveMonitor *, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitor> *))v29->IsImmersiveCapable)(
              v29,
              &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
              &spTargetMonitor);
      ViewForApplication = v30;
      if ( v30 >= 0 )
      {
        pTaskContext->SetAnchorViewPosition(pTaskContext, (IApplicationViewPosition *)spTargetMonitor.ptr_);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetMonitor);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSourceMonitor);
        goto LABEL_23;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x3D0u,
        "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTargetMonitor);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x3CDu,
        "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        ViewForApplication);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSourceMonitor);
LABEL_104:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&hTargetDisplay);
    goto LABEL_105;
  }
  v15 = 948;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    HMONITORFromDeviceId);
LABEL_105:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&specifiedTargetDisplay);
  ProjectionManagerTelemetry::_DoStartProjectingActivity::~_DoStartProjectingActivity((ProjectionManagerTelemetry::_DoStartProjectingActivity *)&v69);
  return (unsigned int)ViewForApplication;
}
