/*
 * XREFs of ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x18033EAA4
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18033C118 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ??1?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180007ED0 (--1-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180007F48 (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800080C0 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180008244 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x1800083A0 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x180008630 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180045E18 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180045E3C (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$IsDesktopAnchor@AEA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z @ 0x180338664 (--$IsDesktopAnchor@AEA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@Q.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x180338A44 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0FE@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x180338A7C (--$TraceDbgMsg@AEAY0FE@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0FE@$$CBGAEAPEAUH.c)
 *     ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0@Z @ 0x18033AE40 (-StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUH.c)
 *     ?_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4GlomFlags@1@@Z @ 0x18033BF50 (-_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4Glo.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180417448 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 *     ?GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z @ 0x180418280 (-GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_ValidateWindowsForProjectionTask(
        __int64 a1,
        int a2,
        HWND a3,
        CallerIdentity *a4,
        struct IImmersiveApplication **a5,
        struct IImmersiveApplication **a6,
        unsigned int *a7,
        unsigned int *a8)
{
  bool v12; // bl
  unsigned int v13; // r14d
  struct IImmersiveApplication *v14; // r15
  enum PROCESS_UICONTEXT *v15; // r8
  __int64 v16; // rcx
  signed int ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground; // ebx
  unsigned int v18; // r13d
  __int64 v19; // rcx
  ProjectionManagerTelemetry *v20; // rax
  const unsigned __int16 *v21; // rdx
  __int64 v22; // rcx
  struct IUnknown *v23; // r12
  __int64 v24; // rcx
  ProjectionManagerTelemetry *v25; // rax
  struct IUnknown *v26; // rbx
  __int64 v27; // rcx
  ProjectionManagerTelemetry *v28; // rax
  _QWORD *v29; // rdx
  unsigned __int16 *v30; // rcx
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rcx
  ProjectionManagerTelemetry *v34; // rax
  ProjectionManagerTelemetry *v35; // rax
  struct IImmersiveApplication *v36; // r12
  __int64 v37; // rcx
  ProjectionManagerTelemetry *v38; // rax
  bool v40[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v41; // [rsp+24h] [rbp-DCh]
  unsigned int v42; // [rsp+28h] [rbp-D8h] BYREF
  struct IImmersiveApplication *v43; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v44; // [rsp+38h] [rbp-C8h] BYREF
  struct IImmersiveApplication *v45; // [rsp+40h] [rbp-C0h] BYREF
  CallerIdentity *v46; // [rsp+48h] [rbp-B8h] BYREF
  HWND__ v47; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown *v48; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+60h] [rbp-A0h]
  __int64 v50; // [rsp+68h] [rbp-98h]
  HWND v51; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v52; // [rsp+78h] [rbp-88h]
  HWND v53; // [rsp+80h] [rbp-80h]
  RTL_SRWLOCK *v54; // [rsp+88h] [rbp-78h]
  struct IImmersiveApplication **v55; // [rsp+90h] [rbp-70h]
  struct IImmersiveApplication **v56; // [rsp+98h] [rbp-68h]
  unsigned int *v57; // [rsp+A0h] [rbp-60h]
  _QWORD v58[40]; // [rsp+B0h] [rbp-50h] BYREF

  v41 = a2;
  v54 = (RTL_SRWLOCK *)a1;
  v55 = a5;
  v56 = a6;
  v57 = a7;
  v52 = a8;
  v53 = a3;
  v51 = a3;
  v46 = a4;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v58,
    (__int64)"_ValidateWindowsForProjectionTaskActivity");
  v58[0] = &ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::StartActivity(
    (ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity *)v58,
    a2,
    a3,
    (HWND)a4);
  *a5 = 0LL;
  v12 = 0;
  *a6 = 0LL;
  v13 = 0;
  *a7 = 0;
  v14 = 0LL;
  *a8 = 0;
  v45 = 0LL;
  v43 = 0LL;
  v44 = 0;
  v42 = 0;
  if ( (int)CallerIdentity::GetProcessTypeFromWindow(a4, &v47, v15) >= 0 )
    v12 = v47.unused != 1;
  v40[0] = v12;
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::IsDesktopAnchor<bool &>(
    (__int64)v58,
    (__int64)v40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
  ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CProjectionManager::_CalculateGlomFlags(
                                                                      (CProjectionManager *)a1,
                                                                      a3,
                                                                      &v45,
                                                                      (enum CProjectionManager::GlomFlags *)&v44);
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(
      L"Projection validation - target window 0x%p not found; returning failure",
      &v51);
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    goto LABEL_48;
  }
  if ( !v40[0] )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CProjectionManager::_CalculateGlomFlags(
                                                                        (CProjectionManager *)a1,
                                                                        (HWND)a4,
                                                                        &v43,
                                                                        (enum CProjectionManager::GlomFlags *)&v42);
    if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
    {
      v14 = v43;
      v13 = v42;
      goto LABEL_9;
    }
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(
      L"Projection validation - anchor window 0x%p not found; returning failure",
      &v46);
    v14 = v43;
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    v13 = v42;
  }
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
    goto LABEL_48;
LABEL_9:
  v18 = v44;
  if ( v40[0] )
  {
LABEL_36:
    v31 = v41;
    goto LABEL_37;
  }
  if ( (v44 & 4) == 0 && (v13 & 4) == 0 )
  {
    if ( ProjectionManagerTelemetry::IsEnabled(v16) )
    {
      v20 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                            v19,
                                            (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v20,
        L"Projection validation - neither target window nor anchor window is in foreground based on glom flags; check app "
         "foreground privileges.");
    }
    v48 = 0LL;
    v49 = 0LL;
    v50 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
    v49 = -1LL;
    v50 = -1LL;
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IUnknown **))(*(_QWORD *)v14 + 32LL))(
                                                                        v14,
                                                                        &v48);
    if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
    {
      ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                                                                          v48,
                                                                          v21);
      if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
      {
        v26 = v48;
        if ( ProjectionManagerTelemetry::IsEnabled(v22) )
        {
          v28 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v27,
                                                (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v28,
            L"Projection validation - ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(%ls) failed; returning failure",
            v26);
        }
        ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
      }
      else
      {
        v23 = v48;
        if ( ProjectionManagerTelemetry::IsEnabled(v22) )
        {
          v25 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v24,
                                                (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v25,
            L"Projection validation - ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(%ls) succeeded.",
            v23);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v48);
    goto LABEL_36;
  }
  if ( (v13 & 1) == 0 )
  {
    v29 = &v46;
    v30 = L"Projection validation - anchor window 0x%p not presented in glom; returning failure";
LABEL_25:
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(v30, v29);
LABEL_26:
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    goto LABEL_48;
  }
  v31 = v41;
  if ( !v41 )
  {
    if ( CProjectingAppList::IsProjectedView((RTL_SRWLOCK *)(a1 + 200), v14) )
    {
      if ( ProjectionManagerTelemetry::IsEnabled(v32) )
      {
        v34 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                              v33,
                                              (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v34,
          L"Projection validation - anchor window is a previously projected window; returning failure.");
      }
      goto LABEL_26;
    }
    if ( (*(int (__fastcall **)(_QWORD, struct IImmersiveApplication *, CallerIdentity **))(**(_QWORD **)(a1 + 280)
                                                                                          + 40LL))(
           *(_QWORD *)(a1 + 280),
           v14,
           &v46) >= 0
      && v46 == (CallerIdentity *)v53 )
    {
      if ( ProjectionManagerTelemetry::IsEnabled(v16) )
      {
        v35 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                              v16,
                                              (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v35,
          L"Projection validation - target window is the app main window; returning failure.");
      }
      ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    }
    goto LABEL_36;
  }
LABEL_37:
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
    goto LABEL_48;
  v36 = v45;
  if ( v31 && v31 != 3 )
  {
    if ( (v18 & 1) == 0 )
    {
      v29 = &v51;
      v30 = L"Projection validation - target window 0x%p not presented in glom; returning failure";
      goto LABEL_25;
    }
    if ( !CProjectingAppList::IsProjectedView(v54 + 25, v45) )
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
      v38 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                            v37,
                                            (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v38,
        L"CProjectionManager::_ValidateWindowsForProjectionTask - validation passed: target flags = 0x%x, anchor flags = 0x%x",
        v18,
        v13);
    }
    v45 = 0LL;
    v43 = 0LL;
    *v55 = v36;
    *v56 = v14;
    *v57 = v18;
    *v52 = v13;
  }
LABEL_48:
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v58,
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
  v58[0] = &ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v58);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v58);
  return (unsigned int)ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground;
}
