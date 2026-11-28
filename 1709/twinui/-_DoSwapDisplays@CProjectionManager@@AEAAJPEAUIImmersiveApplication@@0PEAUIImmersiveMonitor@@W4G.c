/*
 * XREFs of ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x180391CA8
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x180390B90 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000B26C (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000B318 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEBW4ScreenMode@CProjectionManager@@@Z @ 0x18038ACEC (--$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@.c)
 *     ??$TraceDbgMsg@AEAY0EB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EB@$$CBG@Z @ 0x18038B954 (--$TraceDbgMsg@AEAY0EB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0EB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0GK@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GK@$$CBG@Z @ 0x18038CD20 (--$TraceDbgMsg@AEAY0GK@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GK@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0GN@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GN@$$CBG@Z @ 0x18038CDFC (--$TraceDbgMsg@AEAY0GN@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GN@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x18038CED8 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0HB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0HB@$$CBG@Z @ 0x18038CFBC (--$TraceDbgMsg@AEAY0HB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0HB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0HC@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0HC@$$CBG@Z @ 0x18038D098 (--$TraceDbgMsg@AEAY0HC@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0HC@$$CBG@Z.c)
 *     ??1_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x18038DAF8 (--1_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@KK@Z @ 0x18038F804 (-StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplicatio.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18039234C (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x180392888 (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x180392C60 (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 */

__int64 __fastcall CProjectionManager::_DoSwapDisplays(
        CProjectionManager *this,
        IImmersiveApplication *pGlomTarget,
        IImmersiveApplication *pGlomAnchor,
        IImmersiveMonitor *pAnchorMonitor,
        unsigned int flagsTarget,
        unsigned int flagsAnchor)
{
  int ptr; // ebx
  const unsigned __int16 *v11; // rcx
  HRESULT v12; // eax
  unsigned int v13; // ebx
  HRESULT Monitor; // eax
  unsigned int v15; // edx
  int v16; // eax
  const unsigned __int16 *v17; // rcx
  IImmersiveApplication *v18; // rdx
  const unsigned __int16 *v19; // rcx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spAnchorMonitor; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spTargetMonitor; // [rsp+38h] [rbp-C8h] BYREF
  ProjectionManagerTelemetry::_DoSwapDisplaysActivity activity; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+1D8h] [rbp+D8h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "_DoSwapDisplaysActivity",
    (bool)pGlomAnchor);
  activity.__vftable = (ProjectionManagerTelemetry::_DoSwapDisplaysActivity_vtbl *)ProjectionManagerTelemetry::_DoSwapDisplaysActivity::`vftable';
  ProjectionManagerTelemetry::_DoSwapDisplaysActivity::StartActivity(
    &activity,
    pGlomTarget,
    pGlomAnchor,
    pAnchorMonitor,
    flagsTarget,
    flagsAnchor);
  LODWORD(spAnchorMonitor.ptr_) = CProjectionManager::_GetCachedScreenMode(this);
  ptr = (int)spAnchorMonitor.ptr_;
  ProjectionManagerTelemetry::_DoStartProjectingActivity::ScreenMode<enum CProjectionManager::ScreenMode const &>(
    &activity,
    (const CProjectionManager::ScreenMode *)&spAnchorMonitor);
  if ( ptr != 3 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[65]>((const unsigned __int16 (*)[65])v11);
    goto LABEL_49;
  }
  spTargetMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
  v12 = pGlomTarget->GetMonitor(pGlomTarget, (IImmersiveMonitor **)&spTargetMonitor);
  v13 = v12;
  if ( v12 >= 0 )
  {
    spAnchorMonitor.ptr_ = 0LL;
    if ( pGlomAnchor )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAnchorMonitor);
      Monitor = pGlomAnchor->GetMonitor(pGlomAnchor, (IImmersiveMonitor **)&spAnchorMonitor);
      v13 = Monitor;
      if ( Monitor < 0 )
      {
        v15 = 1156;
LABEL_40:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v15,
          "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          Monitor);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAnchorMonitor);
        goto LABEL_41;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
        (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&spAnchorMonitor,
        (IVirtualDesktopWindowMoveManager *)pAnchorMonitor);
    }
    v16 = SHIsSameObject_4(
            (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)spAnchorMonitor.ptr_,
            (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)spTargetMonitor.ptr_);
    if ( (flagsTarget & 2) != 0 )
    {
      if ( (flagsAnchor & 2) != 0 )
      {
        if ( v16 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoSwapDisplays - target and anchor both visible on same monitor; don't swap");
LABEL_47:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAnchorMonitor);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
LABEL_49:
          wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
            &activity,
            0);
          v13 = 0;
          goto LABEL_50;
        }
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[109]>((const unsigned __int16 (*)[109])v17);
        if ( pGlomAnchor )
        {
          Monitor = CProjectionManager::_SwitchAppToThisMonitor(this, pGlomAnchor, spTargetMonitor.ptr_, 0);
          v13 = Monitor;
          if ( Monitor < 0 )
          {
            v15 = 1231;
            goto LABEL_40;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(this, pGlomTarget, spAnchorMonitor.ptr_, 1);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1233;
          goto LABEL_40;
        }
        if ( (flagsTarget & 4) == 0 || !pGlomAnchor )
          goto LABEL_47;
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[106]>((const unsigned __int16 (*)[106])v19);
      }
      else if ( v16 )
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[113]>((const unsigned __int16 (*)[113])v17);
        Monitor = CProjectionManager::_MoveToNextMonitor(this, pGlomTarget, spTargetMonitor.ptr_, 1);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1199;
          goto LABEL_40;
        }
        if ( !pGlomAnchor )
          goto LABEL_47;
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(this, pGlomAnchor, spTargetMonitor.ptr_, 0);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1202;
          goto LABEL_40;
        }
      }
      else
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(
          L"CProjectionManager::_DoSwapDisplays - move target to the anchor's display and maximize anchor where target was");
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(this, pGlomTarget, spAnchorMonitor.ptr_, 1);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1208;
          goto LABEL_40;
        }
        if ( !pGlomAnchor )
          goto LABEL_47;
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(this, pGlomAnchor, spTargetMonitor.ptr_, 0);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1211;
          goto LABEL_40;
        }
      }
      v18 = pGlomAnchor;
    }
    else
    {
      if ( v16 )
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[114]>((const unsigned __int16 (*)[114])v17);
        if ( pGlomAnchor )
        {
          Monitor = CProjectionManager::_MoveToNextMonitor(this, pGlomAnchor, spAnchorMonitor.ptr_, 0);
          v13 = Monitor;
          if ( Monitor < 0 )
          {
            v15 = 1174;
            goto LABEL_40;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(this, pGlomTarget, spAnchorMonitor.ptr_, 1);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1176;
          goto LABEL_40;
        }
      }
      else
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(
          L"CProjectionManager::_DoSwapDisplays - move anchor to the target's display and maximize target where anchor was");
        if ( pGlomAnchor )
        {
          Monitor = CProjectionManager::_SwitchAppToThisMonitor(this, pGlomAnchor, spTargetMonitor.ptr_, 0);
          v13 = Monitor;
          if ( Monitor < 0 )
          {
            v15 = 1183;
            goto LABEL_40;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(this, pGlomTarget, spAnchorMonitor.ptr_, 1);
        v13 = Monitor;
        if ( Monitor < 0 )
        {
          v15 = 1185;
          goto LABEL_40;
        }
      }
      v18 = pGlomTarget;
    }
    this->_spAppViewMgr.ptr_->StealForegroundActivateGlom(this->_spAppViewMgr.ptr_, v18);
    goto LABEL_47;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x480u,
    "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    v12);
LABEL_41:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
LABEL_50:
  ProjectionManagerTelemetry::_DoSwapDisplaysActivity::~_DoSwapDisplaysActivity(&activity);
  return v13;
}
