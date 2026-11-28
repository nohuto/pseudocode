/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18007E6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180013E60 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x180014050 (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180014898 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x180015818 (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x1800158AC (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x1800531FC (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800546B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18007E59C (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18007E874 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x18011D61C (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x18011D914 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18011DC60 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z @ 0x18011EF70 (-wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(
        unsigned int featureId,
        unsigned int kind,
        unsigned __int64 addend,
        const char *originName)
{
  unsigned int v4; // ebx
  wil_details_ServiceReportingKind v5; // edi
  unsigned int v6; // esi
  wil::details_abi::FeatureStateData *v8; // rbx
  unsigned int v9; // r9d
  int v10; // eax
  char m_isDirty; // bl
  int v12; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  HANDLE ProcessHeap; // rax
  _RTL_SRWLOCK *m_ptr; // rcx
  int v16; // eax
  __int64 v17; // rbx
  __int64 v18; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > result; // [rsp+30h] [rbp-D0h] BYREF
  wil_details_StagingConfig config; // [rsp+40h] [rbp-C0h] BYREF
  char buffer[208]; // [rsp+A0h] [rbp-60h] BYREF

  v4 = kind >> 31;
  v5 = kind & 0x7FFFFFFF;
  v6 = addend;
  if ( featureId || (_DWORD)addend || v5 )
  {
    if ( (kind & 0x40000000) != 0 )
    {
      wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
        featureId,
        kind,
        addend);
      return;
    }
    if ( (_DWORD)addend || v5 == wil_details_ServiceReportingKind_Store )
    {
      if ( wil::details::g_featureStateManager.m_object.m_raw[0] )
      {
        v8 = *(wil::details_abi::FeatureStateData **)&wil::details::g_featureStateManager.m_object.m_raw[24];
        if ( *(_QWORD *)&wil::details::g_featureStateManager.m_object.m_raw[24] )
          goto LABEL_6;
        m_ptr = *(_RTL_SRWLOCK **)&wil::details::g_featureStateManager.m_object.m_raw[16];
        if ( !*(_QWORD *)&wil::details::g_featureStateManager.m_object.m_raw[16] )
        {
          result.m_ptr = 0LL;
          v16 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                  *(const char **)&wil::details::g_featureStateManager.m_object.m_raw[8],
                  (wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> **)&result);
          m_ptr = *(_RTL_SRWLOCK **)&wil::details::g_featureStateManager.m_object.m_raw[16];
          if ( v16 >= 0 )
          {
            if ( !*(_QWORD *)&wil::details::g_featureStateManager.m_object.m_raw[16] )
              m_ptr = result.m_ptr;
            *(_QWORD *)&wil::details::g_featureStateManager.m_object.m_raw[16] = m_ptr;
          }
        }
        v17 = (unsigned __int64)&m_ptr[4] & ((unsigned __int128)-(__int128)(unsigned __int64)m_ptr >> 64);
        wil::srwlock::lock_exclusive((wil::srwlock *)&wil::details::g_featureStateManager.m_object.m_raw[32], &result);
        v18 = *(_QWORD *)&wil::details::g_featureStateManager.m_object.m_raw[24];
        if ( !*(_QWORD *)&wil::details::g_featureStateManager.m_object.m_raw[24] )
          v18 = v17;
        *(_QWORD *)&wil::details::g_featureStateManager.m_object.m_raw[24] = v18;
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&result);
        v8 = *(wil::details_abi::FeatureStateData **)&wil::details::g_featureStateManager.m_object.m_raw[24];
        if ( *(_QWORD *)&wil::details::g_featureStateManager.m_object.m_raw[24] )
        {
LABEL_6:
          if ( v5 == wil_details_ServiceReportingKind_Store )
          {
            wil::details_abi::FeatureStateData::RecordUsage(v8);
            m_isDirty = 1;
          }
          else
          {
            if ( (unsigned int)v5 > (wil_details_ServiceReportingKind_PotentialDeviceOpportunity|0xC0)
              && (unsigned int)(v5 - 256) > 0xFF )
            {
              return;
            }
            wil::srwlock::lock_exclusive(&v8->m_lock, &result);
            if ( (unsigned int)v5 <= wil_details_ServiceReportingKind_PotentialDeviceOpportunity
              && (v10 = 204, _bittest(&v10, v5))
              || (unsigned int)(v5 - 256) <= 0x7F )
            {
              wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
                &v8->m_usage.device,
                v5,
                featureId,
                v9);
              m_isDirty = v8->m_usage.device.m_isDirty;
            }
            else
            {
              m_isDirty = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
                            &v8->m_usage.unique,
                            v5,
                            featureId,
                            v6);
            }
            CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&result);
          }
          if ( m_isDirty && !wil::details::g_processShutdownInProgress )
          {
            v12 = (int)wil::details::g_pfnRtlDllShutdownInProgress;
            if ( wil::details::g_pfnRtlDllShutdownInProgress )
              v12 = wil::details::g_pfnRtlDllShutdownInProgress();
            if ( !v12 )
            {
              wil::srwlock::lock_exclusive(
                (wil::srwlock *)&wil::details::g_featureStateManager.m_object.m_raw[32],
                &result);
              if ( !wil::details::g_featureStateManager.m_object.m_raw[65] )
              {
                if ( !*(_QWORD *)&wil::details::g_featureStateManager.m_object.m_raw[48] )
                {
                  ThreadpoolTimer = CreateThreadpoolTimer(
                                      (PTP_TIMER_CALLBACK)lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                                      &wil::details::g_featureStateManager,
                                      0LL);
                  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
                    (wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t> > *)&wil::details::g_featureStateManager.m_object.m_raw[48],
                    ThreadpoolTimer);
                }
                wil::details::EnsureCoalescedTimer_SetTimer(
                  (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t> > > *)&wil::details::g_featureStateManager.m_object.m_raw[48],
                  (bool *)&wil::details::g_featureStateManager.m_object.m_raw[65],
                  300000LL);
              }
              CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&result);
            }
          }
        }
      }
    }
    else if ( !g_wil_details_preventOnDemandStagingConfigReads
           && !(unsigned int)wil_details_StagingConfig_Load(&config, wil_FeatureStore_Machine, addend, buffer) )
    {
      wil_details_StagingConfig_FireNotification(&config, featureId, v5, v4);
      if ( config.bufferOwned )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, config.buffer);
      }
    }
  }
  else if ( !wil::ProcessShutdownInProgress()
         && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
  {
    wil::details_abi::SubscriptionList::OnSignaled(
      (wil::details_abi::SubscriptionList *)(*(_QWORD *)&wil::details::g_featureStateManager.m_object.m_raw[24] + 200LL),
      *(wil::srwlock **)&wil::details::g_featureStateManager.m_object.m_raw[24]);
  }
}
