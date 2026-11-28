/*
 * XREFs of ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x18035E388
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18035D0D8 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180007440 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800075C0 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18006116C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEBW4ScreenMode@CProjectionManager@@@Z @ 0x18035969C (--$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x18035974C (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??1_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x180359BD4 (--1_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@KK@Z @ 0x18035BA88 (-StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplicatio.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18035EB24 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18035F078 (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18035F4BC (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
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
  unsigned __int64 v11; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v12; // rcx
  HRESULT v13; // eax
  unsigned int v14; // ebx
  HRESULT Monitor; // eax
  unsigned int v16; // edx
  int v17; // eax
  unsigned __int64 v18; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v19; // rcx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v20; // rcx
  ProjectionManagerTelemetry *v21; // rax
  IImmersiveApplication *v22; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v23; // rcx
  ProjectionManagerTelemetry *v24; // rax
  wil::details::static_lazy<ProjectionManagerTelemetry> *v25; // rcx
  ProjectionManagerTelemetry *v26; // rax
  unsigned __int64 v27; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v28; // rcx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v29; // rcx
  ProjectionManagerTelemetry *v30; // rax
  wil::details::static_lazy<ProjectionManagerTelemetry> *v31; // rcx
  ProjectionManagerTelemetry *v32; // rax
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spAnchorMonitor; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spTargetMonitor; // [rsp+38h] [rbp-C8h] BYREF
  ProjectionManagerTelemetry::_DoSwapDisplaysActivity activity; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+1D8h] [rbp+D8h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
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
    if ( ProjectionManagerTelemetry::IsEnabled(v12, v11) )
    {
      v32 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
              v31,
              (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(v32, L"CProjectionManager::_DoSwapDisplays - single monitor; do nothing");
    }
    goto LABEL_57;
  }
  spTargetMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
  v13 = pGlomTarget->GetMonitor(pGlomTarget, (IImmersiveMonitor **)&spTargetMonitor);
  v14 = v13;
  if ( v13 >= 0 )
  {
    spAnchorMonitor.ptr_ = 0LL;
    if ( pGlomAnchor )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAnchorMonitor);
      Monitor = pGlomAnchor->GetMonitor(pGlomAnchor, (IImmersiveMonitor **)&spAnchorMonitor);
      v14 = Monitor;
      if ( Monitor < 0 )
      {
        v16 = 1156;
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          Monitor);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAnchorMonitor);
        goto LABEL_47;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IUnknown>::operator=(&spAnchorMonitor, pAnchorMonitor);
    }
    v17 = SHIsSameObject(spAnchorMonitor.ptr_, spTargetMonitor.ptr_);
    if ( (flagsTarget & 2) != 0 )
    {
      if ( (flagsAnchor & 2) != 0 )
      {
        if ( v17 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(
            (wchar_t *)L"CProjectionManager::_DoSwapDisplays - target and anchor both visible on same monitor; don't swap",
            v18);
LABEL_54:
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAnchorMonitor);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
LABEL_57:
          wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            &activity,
            0);
          v14 = 0;
          goto LABEL_58;
        }
        if ( ProjectionManagerTelemetry::IsEnabled(v19, v18) )
        {
          v26 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v25,
                  (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v26,
            L"CProjectionManager::_DoSwapDisplays - target and anchor are both visible on different monitors; swapping two");
        }
        if ( pGlomAnchor )
        {
          Monitor = CProjectionManager::_SwitchAppToThisMonitor(this, pGlomAnchor, spTargetMonitor.ptr_, 0);
          v14 = Monitor;
          if ( Monitor < 0 )
          {
            v16 = 1231;
            goto LABEL_46;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(this, pGlomTarget, spAnchorMonitor.ptr_, 1);
        v14 = Monitor;
        if ( Monitor < 0 )
        {
          v16 = 1233;
          goto LABEL_46;
        }
        if ( (flagsTarget & 4) == 0 || !pGlomAnchor )
          goto LABEL_54;
        if ( ProjectionManagerTelemetry::IsEnabled(v28, v27) )
        {
          v30 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v29,
                  (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v30,
            L"CProjectionManager::_DoSwapDisplays - target was foreground; now give foreground to anchor after swapping");
        }
      }
      else if ( v17 )
      {
        if ( ProjectionManagerTelemetry::IsEnabled(v19, v18) )
        {
          v24 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v23,
                  (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v24,
            L"CProjectionManager::_DoSwapDisplays - move target to next available display and maximize anchor where target was");
        }
        Monitor = CProjectionManager::_MoveToNextMonitor(this, pGlomTarget, spTargetMonitor.ptr_, 1);
        v14 = Monitor;
        if ( Monitor < 0 )
        {
          v16 = 1199;
          goto LABEL_46;
        }
        if ( !pGlomAnchor )
          goto LABEL_54;
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(this, pGlomAnchor, spTargetMonitor.ptr_, 0);
        v14 = Monitor;
        if ( Monitor < 0 )
        {
          v16 = 1202;
          goto LABEL_46;
        }
      }
      else
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(
          (wchar_t *)L"CProjectionManager::_DoSwapDisplays - move target to the anchor's display and maximize anchor where target was",
          v18);
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(this, pGlomTarget, spAnchorMonitor.ptr_, 1);
        v14 = Monitor;
        if ( Monitor < 0 )
        {
          v16 = 1208;
          goto LABEL_46;
        }
        if ( !pGlomAnchor )
          goto LABEL_54;
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(this, pGlomAnchor, spTargetMonitor.ptr_, 0);
        v14 = Monitor;
        if ( Monitor < 0 )
        {
          v16 = 1211;
          goto LABEL_46;
        }
      }
      v22 = pGlomAnchor;
    }
    else
    {
      if ( v17 )
      {
        if ( ProjectionManagerTelemetry::IsEnabled(v19, v18) )
        {
          v21 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v20,
                  (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v21,
            L"CProjectionManager::_DoSwapDisplays - move anchor to next available display and maximize target where anchor was.");
        }
        if ( pGlomAnchor )
        {
          Monitor = CProjectionManager::_MoveToNextMonitor(this, pGlomAnchor, spAnchorMonitor.ptr_, 0);
          v14 = Monitor;
          if ( Monitor < 0 )
          {
            v16 = 1174;
            goto LABEL_46;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(this, pGlomTarget, spAnchorMonitor.ptr_, 1);
        v14 = Monitor;
        if ( Monitor < 0 )
        {
          v16 = 1176;
          goto LABEL_46;
        }
      }
      else
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(
          (wchar_t *)L"CProjectionManager::_DoSwapDisplays - move anchor to the target's display and maximize target where anchor was",
          v18);
        if ( pGlomAnchor )
        {
          Monitor = CProjectionManager::_SwitchAppToThisMonitor(this, pGlomAnchor, spTargetMonitor.ptr_, 0);
          v14 = Monitor;
          if ( Monitor < 0 )
          {
            v16 = 1183;
            goto LABEL_46;
          }
        }
        Monitor = CProjectionManager::_SwitchAppToThisMonitor(this, pGlomTarget, spAnchorMonitor.ptr_, 1);
        v14 = Monitor;
        if ( Monitor < 0 )
        {
          v16 = 1185;
          goto LABEL_46;
        }
      }
      v22 = pGlomTarget;
    }
    this->_spAppViewMgr.ptr_->StealForegroundActivateGlom(this->_spAppViewMgr.ptr_, v22);
    goto LABEL_54;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x480u,
    "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    v13);
LABEL_47:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetMonitor);
LABEL_58:
  ProjectionManagerTelemetry::_DoSwapDisplaysActivity::~_DoSwapDisplaysActivity(&activity);
  return v14;
}
