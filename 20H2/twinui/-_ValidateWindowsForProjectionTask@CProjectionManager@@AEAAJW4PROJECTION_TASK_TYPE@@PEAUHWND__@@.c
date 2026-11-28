/*
 * XREFs of ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x180330B20
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18032E19C (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ??1?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18000E2E8 (--1-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18000E36C (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000E4C4 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18000E5DC (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000E754 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18000EA60 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x1800565B0 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x1800565D4 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$IsDesktopAnchor@AEA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z @ 0x18032A3A4 (--$IsDesktopAnchor@AEA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@Q.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x18032A778 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0FE@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x18032A7B0 (--$TraceDbgMsg@AEAY0FE@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0FE@$$CBGAEAPEAUH.c)
 *     ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0@Z @ 0x18032D0CC (-StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUH.c)
 *     ?_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4GlomFlags@1@@Z @ 0x18032DFD0 (-_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4Glo.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x1803FD13C (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 *     ?GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z @ 0x1803FDCF8 (-GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_ValidateWindowsForProjectionTask(
        CProjectionManager *a1,
        int a2,
        HWND a3,
        CallerIdentity *a4,
        struct IImmersiveApplication **a5,
        struct IImmersiveApplication **a6,
        unsigned int *a7,
        unsigned int *a8)
{
  bool v12; // r14
  unsigned int v13; // r15d
  struct IImmersiveApplication *v14; // r12
  enum PROCESS_UICONTEXT *v15; // r8
  __int64 v16; // rcx
  signed int ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground; // ebx
  unsigned int v18; // r13d
  __int64 v19; // rcx
  ProjectionManagerTelemetry *v20; // rax
  const unsigned __int16 *v21; // rdx
  __int64 v22; // rcx
  struct IUnknown *v23; // r14
  __int64 v24; // rcx
  ProjectionManagerTelemetry *v25; // rax
  struct IUnknown *v26; // rbx
  __int64 v27; // rcx
  ProjectionManagerTelemetry *v28; // rax
  _QWORD *v29; // rdx
  unsigned __int16 *v30; // rcx
  int v31; // eax
  CProjectionManager *v32; // r14
  __int64 v33; // rcx
  __int64 v34; // rcx
  ProjectionManagerTelemetry *v35; // rax
  ProjectionManagerTelemetry *v36; // rax
  struct IImmersiveApplication *v37; // r14
  __int64 v38; // rcx
  ProjectionManagerTelemetry *v39; // rax
  char v41[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v42; // [rsp+24h] [rbp-DCh]
  unsigned int v43; // [rsp+28h] [rbp-D8h] BYREF
  struct IImmersiveApplication *v44; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v45; // [rsp+38h] [rbp-C8h] BYREF
  struct IImmersiveApplication *v46; // [rsp+40h] [rbp-C0h] BYREF
  HWND__ v47; // [rsp+48h] [rbp-B8h] BYREF
  CProjectionManager *v48; // [rsp+50h] [rbp-B0h]
  HWND v49; // [rsp+58h] [rbp-A8h] BYREF
  struct IUnknown *v50; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v51; // [rsp+68h] [rbp-98h]
  __int64 v52; // [rsp+70h] [rbp-90h]
  CallerIdentity *v53; // [rsp+78h] [rbp-88h] BYREF
  HWND v54; // [rsp+80h] [rbp-80h] BYREF
  unsigned int *v55; // [rsp+88h] [rbp-78h]
  HWND v56; // [rsp+90h] [rbp-70h]
  struct IImmersiveApplication **v57; // [rsp+98h] [rbp-68h]
  struct IImmersiveApplication **v58; // [rsp+A0h] [rbp-60h]
  unsigned int *v59; // [rsp+A8h] [rbp-58h]
  _QWORD v60[40]; // [rsp+B0h] [rbp-50h] BYREF

  v42 = a2;
  v48 = a1;
  v49 = (HWND)a4;
  v53 = a4;
  v57 = a5;
  v58 = a6;
  v59 = a7;
  v55 = a8;
  v56 = a3;
  v54 = a3;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v60,
    (__int64)"_ValidateWindowsForProjectionTaskActivity");
  v60[0] = &ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::StartActivity(
    (ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity *)v60,
    a2,
    (__int64)a3,
    (__int64)a4);
  *a5 = 0LL;
  v12 = 0;
  *a6 = 0LL;
  v13 = 0;
  *a7 = 0;
  v14 = 0LL;
  *a8 = 0;
  v46 = 0LL;
  v44 = 0LL;
  v45 = 0;
  v43 = 0;
  if ( (int)CallerIdentity::GetProcessTypeFromWindow(a4, &v47, v15) >= 0 )
    v12 = v47.unused != 1;
  v41[0] = v12;
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::IsDesktopAnchor<bool &>((__int64)v60, v41);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v46);
  ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CProjectionManager::_CalculateGlomFlags(
                                                                      a1,
                                                                      a3,
                                                                      &v46,
                                                                      (enum CProjectionManager::GlomFlags *)&v45);
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(
      L"Projection validation - target window 0x%p not found; returning failure",
      &v54);
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    goto LABEL_48;
  }
  v18 = v45;
  if ( !v12 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v44);
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CProjectionManager::_CalculateGlomFlags(
                                                                        v48,
                                                                        v49,
                                                                        &v44,
                                                                        (enum CProjectionManager::GlomFlags *)&v43);
    if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
    {
      v14 = v44;
      v13 = v43;
      goto LABEL_10;
    }
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(
      L"Projection validation - anchor window 0x%p not found; returning failure",
      &v53);
    v14 = v44;
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    v13 = v43;
  }
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
    goto LABEL_48;
  if ( v12 )
    goto LABEL_36;
LABEL_10:
  if ( (v18 & 4) == 0 && (v13 & 4) == 0 )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(v16) )
    {
      v20 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                            v19,
                                            _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v20,
        L"Projection validation - neither target window nor anchor window is in foreground based on glom flags; check app "
         "foreground privileges.");
    }
    v50 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
    v51 = -1LL;
    v52 = -1LL;
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IUnknown **))(*(_QWORD *)v14 + 32LL))(
                                                                        v14,
                                                                        &v50);
    if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
    {
      ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                                                                          v50,
                                                                          v21);
      if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
      {
        v26 = v50;
        if ( ProjectionManagerTelemetry::IsEnabled(v22) )
        {
          v28 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v27,
                                                _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v28,
            L"Projection validation - ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(%ls) failed; returning failure",
            v26);
        }
        ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
      }
      else
      {
        v23 = v50;
        if ( ProjectionManagerTelemetry::IsEnabled(v22) )
        {
          v25 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v24,
                                                _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v25,
            L"Projection validation - ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(%ls) succeeded.",
            v23);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
LABEL_36:
    v31 = v42;
    goto LABEL_37;
  }
  if ( (v13 & 1) == 0 )
  {
    v29 = &v53;
    v30 = L"Projection validation - anchor window 0x%p not presented in glom; returning failure";
LABEL_25:
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(v30, v29);
LABEL_26:
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    goto LABEL_48;
  }
  v31 = v42;
  if ( !v42 )
  {
    v32 = v48;
    if ( CProjectingAppList::IsProjectedView((RTL_SRWLOCK *)v48 + 25, v14) )
    {
      if ( ProjectionManagerTelemetry::IsEnabled(v33) )
      {
        v35 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                              v34,
                                              _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v35,
          L"Projection validation - anchor window is a previously projected window; returning failure.");
      }
      goto LABEL_26;
    }
    if ( (*(int (__fastcall **)(_QWORD, struct IImmersiveApplication *, HWND *))(**((_QWORD **)v32 + 35) + 40LL))(
           *((_QWORD *)v32 + 35),
           v14,
           &v49) >= 0
      && v49 == v56 )
    {
      if ( ProjectionManagerTelemetry::IsEnabled(v16) )
      {
        v36 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                              v16,
                                              _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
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
  v37 = v46;
  if ( v31 && v31 != 3 )
  {
    if ( (v18 & 1) == 0 )
    {
      v29 = &v54;
      v30 = L"Projection validation - target window 0x%p not presented in glom; returning failure";
      goto LABEL_25;
    }
    if ( !CProjectingAppList::IsProjectedView((RTL_SRWLOCK *)v48 + 25, v46) )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"Projection validation - target window is not"
                                                                             " a projected window; returning failure");
      ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    }
  }
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(v16) )
    {
      v39 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                            v38,
                                            _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v39,
        L"CProjectionManager::_ValidateWindowsForProjectionTask - validation passed: target flags = 0x%x, anchor flags = 0x%x",
        v18,
        v13);
    }
    v46 = 0LL;
    v44 = 0LL;
    *v57 = v37;
    *v58 = v14;
    *v59 = v18;
    *v55 = v13;
  }
LABEL_48:
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v60,
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v44);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v46);
  v60[0] = &ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v60);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v60);
  return (unsigned int)ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground;
}
