/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18003A6F0
 * Callers:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180039E48 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18003A244 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 * Callees:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180021F58 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180039EC4 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18003A044 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003A8AC (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003A8D0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x18003A900 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18003AA7C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x18003AABC (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x180096AC4 (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x1800A60D0 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x1800A6E10 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1800A7478 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z @ 0x1800A8B2C (-wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z.c)
 *     ?wil_details_StagingConfig_Free@@YAXPEAUwil_details_StagingConfig@@@Z @ 0x1800A8CD0 (-wil_details_StagingConfig_Free@@YAXPEAUwil_details_StagingConfig@@@Z.c)
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x1800A8D04 (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, __int64 a3)
{
  int v3; // ebx
  int v4; // edi
  unsigned int v5; // esi
  unsigned int v6; // r14d
  struct wil::srwlock *v7; // rbx
  int v8; // eax
  char v9; // bl
  int v10; // eax
  PTP_TIMER ThreadpoolTimer; // rax
  __int64 v12; // rcx
  int v13; // eax
  struct wil::srwlock *v14; // rbx
  struct wil::srwlock *v15; // rax
  _QWORD v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v17[96]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[208]; // [rsp+A0h] [rbp-60h] BYREF

  v3 = a2 >> 31;
  v4 = a2 & 0x7FFFFFFF;
  v5 = a3;
  v6 = (unsigned int)this;
  if ( !(_DWORD)this )
  {
    if ( (_DWORD)a3 )
      goto LABEL_3;
    if ( !v4 )
    {
      if ( !wil::ProcessShutdownInProgress(this)
        && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
      {
        wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)qword_18055AED8 + 5, qword_18055AED8);
      }
      return;
    }
LABEL_23:
    if ( v4 != 254 )
    {
      if ( !g_wil_details_preventOnDemandStagingConfigReads
        && !(unsigned int)wil_details_StagingConfig_Load(v17, 0LL, a3, v18) )
      {
        wil_details_StagingConfig_FireNotification((struct wil_details_StagingConfig *)v17, v6, v4, v3);
        wil_details_StagingConfig_Free((struct wil_details_StagingConfig *)v17);
      }
      return;
    }
    goto LABEL_3;
  }
  if ( !(_DWORD)a3 )
    goto LABEL_23;
LABEL_3:
  if ( wil::details::g_featureStateManager )
  {
    v7 = qword_18055AED8;
    if ( qword_18055AED8 )
      goto LABEL_5;
    v12 = qword_18055AED0;
    if ( !qword_18055AED0 )
    {
      v16[0] = 0LL;
      v13 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(qword_18055AEC8, v16);
      v12 = qword_18055AED0;
      if ( v13 >= 0 )
      {
        if ( !qword_18055AED0 )
          v12 = v16[0];
        qword_18055AED0 = v12;
      }
    }
    v14 = (struct wil::srwlock *)((v12 + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)v12 >> 64));
    wil::srwlock::lock_exclusive(&unk_18055AEE0, v16);
    v15 = qword_18055AED8;
    if ( !qword_18055AED8 )
      v15 = v14;
    qword_18055AED8 = v15;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v16);
    v7 = qword_18055AED8;
    if ( qword_18055AED8 )
    {
LABEL_5:
      if ( v4 == 254 )
      {
        wil::details_abi::FeatureStateData::RecordUsage(v7);
        v9 = 1;
      }
      else
      {
        if ( (unsigned __int64)v4 >= 0xC8 && (v4 < 256 || (unsigned __int64)v4 >= 0x200) )
          return;
        wil::srwlock::lock_exclusive(v7, v16);
        if ( (unsigned int)v4 <= 7 && (v8 = 204, _bittest(&v8, v4)) || (unsigned int)(v4 - 256) <= 0x7F )
        {
          wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
            (struct wil::srwlock *)((char *)v7 + 8),
            v4,
            v6);
          v9 = *((_BYTE *)v7 + 64);
        }
        else
        {
          v9 = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
                 (char *)v7 + 72,
                 (unsigned int)v4,
                 v6,
                 v5);
        }
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v16);
      }
      if ( v9 && !wil::details::g_processShutdownInProgress )
      {
        v10 = (int)wil::details::g_pfnRtlDllShutdownInProgress;
        if ( wil::details::g_pfnRtlDllShutdownInProgress )
        {
          if ( (char *)wil::details::g_pfnRtlDllShutdownInProgress == (char *)wil::details::RtlDllShutdownInProgress )
            LOBYTE(v10) = wil::details::RtlDllShutdownInProgress((wil::details *)wil::details::RtlDllShutdownInProgress);
          else
            LOBYTE(v10) = wil::details::g_pfnRtlDllShutdownInProgress();
          v10 = (unsigned __int8)v10;
        }
        if ( !v10 )
        {
          wil::srwlock::lock_exclusive(&unk_18055AEE0, v16);
          if ( !byte_18055AF01 )
          {
            if ( !qword_18055AEF0 )
            {
              ThreadpoolTimer = CreateThreadpoolTimer(
                                  lambda_2586d60923f8412dce879009b83555c3_::_lambda_invoker_cdecl_,
                                  &wil::details::g_featureStateManager,
                                  0LL);
              wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
                &qword_18055AEF0,
                ThreadpoolTimer);
            }
            wil::details::EnsureCoalescedTimer_SetTimer(&qword_18055AEF0, &byte_18055AF01, 300000LL);
          }
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v16);
        }
      }
    }
  }
}
