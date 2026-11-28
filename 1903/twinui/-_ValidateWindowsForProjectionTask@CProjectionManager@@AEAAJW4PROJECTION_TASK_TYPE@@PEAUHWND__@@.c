/*
 * XREFs of ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x18035FA54
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18035D0D8 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ??1?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18000724C (--1-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800072C4 (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180007440 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800075C0 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1800079AC (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$IsDesktopAnchor@AEA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z @ 0x180359364 (--$IsDesktopAnchor@AEA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@Q.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x18035974C (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0FE@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x180359784 (--$TraceDbgMsg@AEAY0FE@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0FE@$$CBGAEAPEAUH.c)
 *     ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0@Z @ 0x18035BC0C (-StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUH.c)
 *     ?_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4GlomFlags@1@@Z @ 0x18035CF10 (-_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4Glo.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180431F98 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 *     ?GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z @ 0x180432ABC (-GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_ValidateWindowsForProjectionTask(
        CProjectionManager *this,
        unsigned int taskType,
        HWND__ *hwndTarget,
        HWND__ *hwndAnchor,
        IImmersiveApplication **ppGlomTarget,
        IImmersiveApplication **ppGlomAnchor,
        CProjectionManager::GlomFlags *pflagsTarget,
        CProjectionManager::GlomFlags *pflagsAnchor)
{
  bool v12; // bl
  CProjectionManager::GlomFlags v13; // r14d
  IImmersiveApplication *ptr; // r15
  unsigned __int64 v15; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v16; // rcx
  HRESULT ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground; // ebx
  CProjectionManager::GlomFlags v18; // r13d
  wil::details::static_lazy<ProjectionManagerTelemetry> *v19; // rcx
  ProjectionManagerTelemetry *v20; // rax
  unsigned __int64 v21; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v22; // rcx
  wchar_t *v23; // r12
  wil::details::static_lazy<ProjectionManagerTelemetry> *v24; // rcx
  ProjectionManagerTelemetry *v25; // rax
  wchar_t *pszStringData; // rbx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v27; // rcx
  ProjectionManagerTelemetry *v28; // rax
  HWND__ **p_hwndMain; // rdx
  wchar_t *v30; // rcx
  unsigned int v31; // eax
  unsigned __int64 v32; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v33; // rcx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v34; // rcx
  ProjectionManagerTelemetry *v35; // rax
  ProjectionManagerTelemetry *v36; // rax
  IImmersiveApplication *v37; // r12
  wil::details::static_lazy<ProjectionManagerTelemetry> *v38; // rcx
  ProjectionManagerTelemetry *v39; // rax
  bool desktopAnchor; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v42; // [rsp+24h] [rbp-DCh]
  CProjectionManager::GlomFlags flagsAnchor; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spGlomAnchor; // [rsp+30h] [rbp-D0h] BYREF
  CProjectionManager::GlomFlags flagsTarget; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spGlomTarget; // [rsp+40h] [rbp-C0h] BYREF
  HWND__ *hwndMain; // [rsp+48h] [rbp-B8h] BYREF
  PROCESS_UICONTEXT pProcessUIContext; // [rsp+50h] [rbp-B0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+58h] [rbp-A8h] BYREF
  HWND__ *v50; // [rsp+70h] [rbp-90h] BYREF
  CProjectionManager::GlomFlags *v51; // [rsp+78h] [rbp-88h]
  HWND__ *v52; // [rsp+80h] [rbp-80h]
  CProjectionManager *v53; // [rsp+88h] [rbp-78h]
  IImmersiveApplication **v54; // [rsp+90h] [rbp-70h]
  IImmersiveApplication **v55; // [rsp+98h] [rbp-68h]
  CProjectionManager::GlomFlags *v56; // [rsp+A0h] [rbp-60h]
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity activity; // [rsp+B0h] [rbp-50h] BYREF

  v42 = taskType;
  v53 = this;
  v54 = ppGlomTarget;
  v55 = ppGlomAnchor;
  v56 = pflagsTarget;
  v51 = pflagsAnchor;
  v52 = hwndTarget;
  v50 = hwndTarget;
  hwndMain = hwndAnchor;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "_ValidateWindowsForProjectionTaskActivity",
    (bool)hwndTarget);
  activity.__vftable = (ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity_vtbl *)ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::StartActivity(
    &activity,
    taskType,
    hwndTarget,
    hwndAnchor);
  *ppGlomTarget = 0LL;
  v12 = 0;
  *ppGlomAnchor = 0LL;
  v13 = None;
  *pflagsTarget = None;
  ptr = 0LL;
  *pflagsAnchor = None;
  spGlomTarget.ptr_ = 0LL;
  spGlomAnchor.ptr_ = 0LL;
  flagsTarget = None;
  flagsAnchor = None;
  if ( CallerIdentity::GetProcessTypeFromWindow(hwndAnchor, &pProcessUIContext) >= 0 )
    v12 = pProcessUIContext != PROCESS_UICONTEXT_IMMERSIVE;
  desktopAnchor = v12;
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::IsDesktopAnchor<bool &>(
    &activity,
    &desktopAnchor);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomTarget);
  ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CProjectionManager::_CalculateGlomFlags(
                                                                      this,
                                                                      hwndTarget,
                                                                      &spGlomTarget.ptr_,
                                                                      &flagsTarget);
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(
      (wchar_t *)L"Projection validation - target window 0x%p not found; returning failure",
      &v50);
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    goto LABEL_48;
  }
  if ( !desktopAnchor )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomAnchor);
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CProjectionManager::_CalculateGlomFlags(
                                                                        this,
                                                                        hwndAnchor,
                                                                        &spGlomAnchor.ptr_,
                                                                        &flagsAnchor);
    if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
    {
      ptr = spGlomAnchor.ptr_;
      v13 = flagsAnchor;
      goto LABEL_9;
    }
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(
      (wchar_t *)L"Projection validation - anchor window 0x%p not found; returning failure",
      &hwndMain);
    ptr = spGlomAnchor.ptr_;
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    v13 = flagsAnchor;
  }
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
    goto LABEL_48;
LABEL_9:
  v18 = flagsTarget;
  if ( desktopAnchor )
  {
LABEL_36:
    v31 = v42;
    goto LABEL_37;
  }
  if ( (flagsTarget & 4) == 0 && (v13 & 4) == 0 )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(v16, v15) )
    {
      v20 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
              v19,
              (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v20,
        L"Projection validation - neither target window nor anchor window is in foreground based on glom flags; check app "
         "foreground privileges.");
    }
    memset(&appId, 0, sizeof(appId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
    appId._cchStringData = -1LL;
    appId._cchStringDataCapacity = -1LL;
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = ptr->GetApplicationId(ptr, &appId._pszStringData);
    if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
    {
      ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(appId._pszStringData);
      if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
      {
        pszStringData = appId._pszStringData;
        if ( ProjectionManagerTelemetry::IsEnabled(v22, v21) )
        {
          v28 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v27,
                  (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v28,
            L"Projection validation - ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(%ls) failed; returning failure",
            pszStringData);
        }
        ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
      }
      else
      {
        v23 = appId._pszStringData;
        if ( ProjectionManagerTelemetry::IsEnabled(v22, v21) )
        {
          v25 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                  v24,
                  (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v25,
            L"Projection validation - ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(%ls) succeeded.",
            v23);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
    goto LABEL_36;
  }
  if ( (v13 & 1) == 0 )
  {
    p_hwndMain = &hwndMain;
    v30 = (wchar_t *)L"Projection validation - anchor window 0x%p not presented in glom; returning failure";
LABEL_25:
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(v30, p_hwndMain);
LABEL_26:
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    goto LABEL_48;
  }
  v31 = v42;
  if ( !v42 )
  {
    if ( CProjectingAppList::IsProjectedView(&this->_projectingAppList, ptr) )
    {
      if ( ProjectionManagerTelemetry::IsEnabled(v33, v32) )
      {
        v35 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                v34,
                (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v35,
          L"Projection validation - anchor window is a previously projected window; returning failure.");
      }
      goto LABEL_26;
    }
    if ( this->_spAppViewMgr.ptr_->GetAppMainWindow(this->_spAppViewMgr.ptr_, ptr, &hwndMain) >= 0 && hwndMain == v52 )
    {
      if ( ProjectionManagerTelemetry::IsEnabled(v16, v15) )
      {
        v36 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                v16,
                (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v36,
          L"Projection validation - target window is the app main window; returning failure.");
      }
      ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    }
    goto LABEL_36;
  }
LABEL_37:
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
    goto LABEL_48;
  v37 = spGlomTarget.ptr_;
  if ( v31 && v31 != 3 )
  {
    if ( (v18 & 1) == 0 )
    {
      p_hwndMain = &v50;
      v30 = L"Projection validation - target window 0x%p not presented in glom; returning failure";
      goto LABEL_25;
    }
    if ( !CProjectingAppList::IsProjectedView(&v53->_projectingAppList, spGlomTarget.ptr_) )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(
        (wchar_t *)L"Projection validation - target window is not a projected window; returning failure",
        v15);
      ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    }
  }
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(v16, v15) )
    {
      v39 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
              v38,
              (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v39,
        L"CProjectionManager::_ValidateWindowsForProjectionTask - validation passed: target flags = 0x%x, anchor flags = 0x%x",
        (unsigned int)v18,
        (unsigned int)v13);
    }
    spGlomTarget.ptr_ = 0LL;
    spGlomAnchor.ptr_ = 0LL;
    *v54 = v37;
    *v55 = ptr;
    *v56 = v18;
    *v51 = v13;
  }
LABEL_48:
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomAnchor);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomTarget);
  activity.__vftable = (ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity_vtbl *)ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&activity);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(&activity);
  return (unsigned int)ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground;
}
