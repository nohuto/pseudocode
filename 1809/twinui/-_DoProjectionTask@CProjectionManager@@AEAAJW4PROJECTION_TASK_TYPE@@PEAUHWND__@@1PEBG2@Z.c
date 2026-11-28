/*
 * XREFs of ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18033C118
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)___ptr64_::DelegateInvokeHelper_IAsyncCallback__lambda_677d3530ae33a13a96cd12e1a78ad683__&___ptr64__1_long_::Invoke @ 0x180339DE0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IAsyncCallback--_)(long)___ea_180339DE0.c)
 * Callees:
 *     ??1?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180007ED0 (--1-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180007F48 (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800080C0 (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180008244 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x1800083A0 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x180045E18 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180045E3C (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1800470B4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800B1860 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x180338A44 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??0CProjectionContext@@QEAA@XZ @ 0x180338C18 (--0CProjectionContext@@QEAA@XZ.c)
 *     ?GetCallback@CTaskContext@CProjectionManager@@QEAAXPEAPEAUIAsyncCallback@@@Z @ 0x180339B6C (-GetCallback@CTaskContext@CProjectionManager@@QEAAXPEAPEAUIAsyncCallback@@@Z.c)
 *     ?StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18033A8A0 (-StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18033C784 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18033D0DC (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x18033D3D8 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 *     ?_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ @ 0x18033DAFC (-_ForceReconcileMonitors@CProjectionManager@@AEAAXXZ.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18033DB74 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_GetMonitorFromWindow@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x18033DC5C (-_GetMonitorFromWindow@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x18033EAA4 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@.c)
 *     ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z @ 0x18033EF14 (-_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z.c)
 *     ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x180415670 (-CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_DoProjectionTask(
        __int64 a1,
        unsigned int a2,
        HWND a3,
        HWND a4,
        RTL_SRWLOCK *a5,
        const WCHAR *a6)
{
  int MonitorFromWindow; // esi
  char v11; // r12
  struct IImmersiveMonitor *v12; // rax
  CProjectionContext *v13; // rbx
  unsigned int CachedScreenMode; // ebx
  __int64 v15; // rcx
  __int64 v16; // rcx
  ProjectionManagerTelemetry *v17; // rax
  __int64 v18; // rcx
  ProjectionManagerTelemetry *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  ProjectionManagerTelemetry *v22; // rax
  unsigned int v23; // ebx
  __int64 v24; // rcx
  __int64 v25; // rcx
  ProjectionManagerTelemetry *v26; // rax
  unsigned int v27; // ebx
  __int64 v28; // rcx
  __int64 v29; // rcx
  ProjectionManagerTelemetry *v30; // rax
  unsigned int v31; // edi
  int v32; // eax
  __int64 *v33; // rbx
  __int64 v34; // rdi
  HMONITOR v35; // rax
  __int64 v36; // rcx
  int v37; // r13d
  __int64 v38; // rax
  __int64 v39; // rbx
  __int64 v40; // rcx
  ProjectionManagerTelemetry *v41; // rax
  __int64 v42; // rdi
  __int64 v43; // rcx
  __int64 v44; // rcx
  ProjectionManagerTelemetry *v45; // rax
  __int64 v46; // r14
  struct IAsyncCallback *v47; // rcx
  __int64 *v48; // rcx
  __int64 *v50; // [rsp+40h] [rbp-C0h] BYREF
  struct IImmersiveMonitor *v51; // [rsp+48h] [rbp-B8h] BYREF
  struct IAsyncCallback *v52; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v54; // [rsp+60h] [rbp-A0h] BYREF
  int v55; // [rsp+68h] [rbp-98h] BYREF
  __int64 v56; // [rsp+70h] [rbp-90h] BYREF
  RTL_SRWLOCK *v57; // [rsp+78h] [rbp-88h] BYREF
  const WCHAR *v58; // [rsp+80h] [rbp-80h]
  _QWORD v59[40]; // [rsp+90h] [rbp-70h] BYREF

  v57 = a5;
  v58 = a6;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v59,
    (__int64)"_DoProjectionTaskActivity");
  v59[0] = &ProjectionManagerTelemetry::_DoProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::_DoProjectionTaskActivity::StartActivity(
    (__int64)v59,
    a2,
    (__int64)a3,
    (__int64)a4,
    (const WCHAR *)a5,
    a6);
  v50 = 0LL;
  v54 = 0LL;
  v53 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
  MonitorFromWindow = CProjectionManager::_ValidateWindowsForProjectionTask(a1, a2, a3, a4, &v54, &v53, &v55, &v52);
  v11 = 1;
  if ( MonitorFromWindow >= 0 && !a2 )
  {
    v50 = 0LL;
    v12 = (struct IImmersiveMonitor *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
    v51 = v12;
    if ( v12 )
    {
      v13 = CProjectionContext::CProjectionContext(v12);
      MonitorFromWindow = (**(__int64 (__fastcall ***)(CProjectionContext *, GUID *, __int64 **))v13)(
                            v13,
                            &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
                            &v50);
      (*(void (__fastcall **)(CProjectionContext *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( MonitorFromWindow < 0 )
        goto LABEL_49;
      CachedScreenMode = CProjectionManager::_GetCachedScreenMode(a1);
      if ( ProjectionManagerTelemetry::IsEnabled(v15) )
      {
        v17 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                              v16,
                                              (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v17,
          L"CProjectionManager::_DoProjectionTask() Initial screenMode=%d.",
          CachedScreenMode);
      }
      if ( v57 && v58 && CachedScreenMode <= 1 )
      {
        if ( ProjectionManagerTelemetry::IsEnabled(v16) )
        {
          v19 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v18,
                                                (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v19,
            L"CProjectionManager::_DoProjectionTask() ***New connected display!.");
        }
        CProjectionManager::_ForceReconcileMonitors((CProjectionManager *)a1);
        CachedScreenMode = CProjectionManager::_GetCachedScreenMode(a1);
        if ( ProjectionManagerTelemetry::IsEnabled(v20) )
        {
          v22 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v21,
                                                (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v22,
            L"CProjectionManager::_DoProjectionTask() After reconcileMonitors screenMode=%d.",
            CachedScreenMode);
        }
      }
      if ( CachedScreenMode == 2 )
      {
        v23 = CcdSetDisplayProjectionMode((enum DISPLAYCONFIG_TOPOLOGY_ID)0x40000000);
        if ( ProjectionManagerTelemetry::IsEnabled(v24) )
        {
          v26 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                v25,
                                                (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v26,
            L"CProjectionManager::_DoProjectionTask - CcdSetDisplayProjectionMode(ENTER) returns 0x%x",
            v23);
        }
        if ( v23 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoProjectionTask - "
                                                                                 "failed to initiate mode change");
        }
        else
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoProjectionTask - "
                                                                                 "successfully initiated mode change");
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
          MonitorFromWindow = CProjectionManager::_ValidateWindowsForProjectionTask(
                                a1,
                                0LL,
                                a3,
                                a4,
                                &v54,
                                &v53,
                                &v55,
                                &v52);
          if ( MonitorFromWindow < 0 )
          {
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoProjectionTask "
                                                                                   "- Failed UI check after mode switch; "
                                                                                   "reverting screen mode");
            v27 = CcdSetDisplayProjectionMode((enum DISPLAYCONFIG_TOPOLOGY_ID)0x80000000);
            if ( ProjectionManagerTelemetry::IsEnabled(v28) )
            {
              v30 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                    v29,
                                                    (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
              ProjectionManagerTelemetry::TraceDbgMsg_(
                v30,
                L"CProjectionManager::_DoProjectionTask - CcdSetDisplayProjectionMode(EXIT) returns 0x%x",
                v27);
            }
          }
          else
          {
            v51 = (struct IImmersiveMonitor *)(a1 + 232);
            AcquireSRWLockExclusive((PSRWLOCK)(a1 + 232));
            *(_BYTE *)(a1 + 240) = 1;
            CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v51);
            CProjectionManager::_ForceReconcileMonitors((CProjectionManager *)a1);
          }
        }
      }
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)&v51);
      MonitorFromWindow = -2147024882;
    }
  }
  if ( MonitorFromWindow >= 0 )
  {
    v51 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v51);
    MonitorFromWindow = CProjectionManager::_GetMonitorFromWindow((CProjectionManager *)a1, a4, &v51);
    if ( MonitorFromWindow >= 0 )
    {
      if ( !a2 )
      {
        v33 = v50;
        v34 = *v50;
        v35 = ::MonitorFromWindow(a3, 1u);
        (*(void (__fastcall **)(__int64 *, HMONITOR))(v34 + 24))(v33, v35);
        (*(void (__fastcall **)(__int64 *, HWND))(*v50 + 56))(v50, a4);
        (*(void (__fastcall **)(__int64 *, HWND))(*v50 + 72))(v50, a3);
        (*(void (__fastcall **)(__int64 *, const WCHAR *))(*v50 + 40))(v50, v58);
        v37 = v55;
        v38 = 0LL;
        v39 = v54;
        v56 = 0LL;
        if ( (v55 & 1) == 0 )
        {
          if ( ProjectionManagerTelemetry::IsEnabled(v36) )
          {
            v41 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                  v40,
                                                  (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
            ProjectionManagerTelemetry::TraceDbgMsg_(
              v41,
              L"CProjectionManager::_DoProjectionTask - creating new glom for window 0x%p",
              a3);
          }
          v42 = *(_QWORD *)(a1 + 280);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
          MonitorFromWindow = (*(__int64 (__fastcall **)(__int64, HWND, __int64, __int64 *))(*(_QWORD *)v42 + 48LL))(
                                v42,
                                a3,
                                v39,
                                &v56);
          v38 = v56;
        }
        if ( MonitorFromWindow >= 0 )
        {
          if ( v38 )
            v39 = v38;
          MonitorFromWindow = CProjectionManager::_DoStartProjecting(a1, v39, v53, v51, v57, v37, (_DWORD)v52, v50);
          if ( MonitorFromWindow >= 0 && v56 )
          {
            v52 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
            CProjectionManager::CTaskContext::GetCallback((RTL_SRWLOCK *)(a1 + 176), &v52);
            if ( v52
              && (*(int (__fastcall **)(_QWORD, __int64, HWND))(**(_QWORD **)(a1 + 280) + 64LL))(
                   *(_QWORD *)(a1 + 280),
                   v56,
                   a3) >= 0 )
            {
              if ( ProjectionManagerTelemetry::IsEnabled(v43) )
              {
                v45 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                      v44,
                                                      (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
                ProjectionManagerTelemetry::TraceDbgMsg_(
                  v45,
                  L"CProjectionManager::_DoProjectionTask - created unghost callback trigger to delay notify the caller. t"
                   "arget hwnd: 0x%p",
                  a3);
              }
              v11 = 0;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v56);
        goto LABEL_48;
      }
      v31 = a2 - 1;
      if ( !v31 )
      {
        v32 = CProjectionManager::_DoSwapDisplays(a1, v54, v53, v51, v55, (_DWORD)v52);
        goto LABEL_31;
      }
      if ( v31 == 1 )
      {
        v32 = CProjectionManager::_DoStopProjecting(a1, v54, v53, 0LL);
LABEL_31:
        MonitorFromWindow = v32;
      }
    }
LABEL_48:
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v51);
  }
LABEL_49:
  v46 = a1 + 176;
  v57 = (RTL_SRWLOCK *)v46;
  AcquireSRWLockExclusive((PSRWLOCK)v46);
  if ( v11 )
  {
    v47 = *(struct IAsyncCallback **)(v46 + 8);
    if ( v47 )
      CProjectionManager::_s_NotifyCallback(v47, MonitorFromWindow);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v46 + 8));
  *(_BYTE *)(v46 + 16) = 0;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v57);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v59,
    MonitorFromWindow);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
  v48 = v50;
  if ( v50 )
  {
    v50 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v48 + 16))(v48);
  }
  v59[0] = &ProjectionManagerTelemetry::_DoProjectionTaskActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v59);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v59);
  return 0LL;
}
