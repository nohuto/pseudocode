/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180062290
 * Callers:
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x180061CDC (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180063334 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18002DD30 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180061C0C (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180062440 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x180062490 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1800624D8 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180062DA0 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x180062F30 (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N@Z @ 0x180063368 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800637D4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180067698 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x1800AD234 (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x180175040 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180175630 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IG@Z @ 0x180176E00 (-wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IG@Z.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(
        unsigned int featureId,
        int kind,
        unsigned __int64 addend,
        const char *originName)
{
  unsigned __int64 v4; // rbx
  unsigned int v5; // esi
  wil::details_abi::FeatureStateData *v7; // rdi
  unsigned int v8; // r9d
  int v9; // eax
  char m_isDirty; // bl
  int v11; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  HANDLE ProcessHeap; // rax
  _RTL_SRWLOCK *m_ptr; // rax
  bool v15; // sf
  _RTL_SRWLOCK *v16; // rdi
  _RTL_SRWLOCK *v17; // rax
  int v18; // [rsp+20h] [rbp-E0h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > result; // [rsp+30h] [rbp-D0h] BYREF
  wil_details_StagingConfig config; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 buffer[200]; // [rsp+A0h] [rbp-60h] BYREF

  v4 = kind;
  v5 = addend;
  if ( !featureId )
  {
    if ( (_DWORD)addend )
      goto LABEL_3;
    if ( !kind )
    {
      if ( !wil::ProcessShutdownInProgress()
        && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
      {
        wil::details_abi::SubscriptionList::OnSignaled(
          (wil::details_abi::SubscriptionList *)(*(_QWORD *)&wil::details::g_featureStateManager.m_raw[24] + 200LL),
          *(wil::srwlock **)&wil::details::g_featureStateManager.m_raw[24]);
      }
      return;
    }
LABEL_23:
    if ( kind != 254 )
    {
      if ( !g_wil_details_preventOnDemandStagingConfigReads
        && !wil_details_StagingConfig_Load(&config, wil_FeatureStore_Machine, addend, buffer, v18) )
      {
        wil_details_StagingConfig_FireNotification(&config, featureId, v4);
        if ( config.bufferOwned )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, config.buffer);
        }
      }
      return;
    }
    goto LABEL_3;
  }
  if ( !(_DWORD)addend )
    goto LABEL_23;
LABEL_3:
  if ( wil::details::g_featureStateManager.m_raw[0] )
  {
    v7 = *(wil::details_abi::FeatureStateData **)&wil::details::g_featureStateManager.m_raw[24];
    if ( *(_QWORD *)&wil::details::g_featureStateManager.m_raw[24] )
      goto LABEL_5;
    m_ptr = *(_RTL_SRWLOCK **)&wil::details::g_featureStateManager.m_raw[16];
    if ( *(_QWORD *)&wil::details::g_featureStateManager.m_raw[16] )
      goto LABEL_43;
    result.m_ptr = 0LL;
    v15 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
            *(const char **)&wil::details::g_featureStateManager.m_raw[8],
            (wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> **)&result) < 0;
    m_ptr = *(_RTL_SRWLOCK **)&wil::details::g_featureStateManager.m_raw[16];
    if ( !v15 )
    {
      if ( !*(_QWORD *)&wil::details::g_featureStateManager.m_raw[16] )
        m_ptr = result.m_ptr;
      *(_QWORD *)&wil::details::g_featureStateManager.m_raw[16] = m_ptr;
    }
    if ( m_ptr )
LABEL_43:
      v16 = m_ptr + 4;
    else
      v16 = 0LL;
    wil::srwlock::lock_exclusive((wil::srwlock *)&wil::details::g_featureStateManager.m_raw[32], &result);
    v17 = *(_RTL_SRWLOCK **)&wil::details::g_featureStateManager.m_raw[24];
    if ( !*(_QWORD *)&wil::details::g_featureStateManager.m_raw[24] )
      v17 = v16;
    *(_QWORD *)&wil::details::g_featureStateManager.m_raw[24] = v17;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&result);
    v7 = *(wil::details_abi::FeatureStateData **)&wil::details::g_featureStateManager.m_raw[24];
    if ( *(_QWORD *)&wil::details::g_featureStateManager.m_raw[24] )
    {
LABEL_5:
      if ( (_DWORD)v4 == 254 )
      {
        wil::details_abi::FeatureStateData::RecordUsage(v7);
        m_isDirty = 1;
      }
      else
      {
        if ( v4 >= 0xC8 && ((int)v4 < 256 || v4 >= 0x200) )
          return;
        wil::srwlock::lock_exclusive(&v7->m_lock, &result);
        if ( (unsigned int)v4 <= 7 && (v9 = 204, _bittest(&v9, v4)) || (unsigned int)(v4 - 256) <= 0x7F )
        {
          wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
            &v7->m_usage.device,
            (wil_details_ServiceReportingKind)v4,
            featureId,
            v8);
          m_isDirty = v7->m_usage.device.m_isDirty;
        }
        else
        {
          m_isDirty = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
                        &v7->m_usage.unique,
                        (wil_details_ServiceReportingKind)v4,
                        featureId,
                        v5);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&result);
      }
      if ( m_isDirty && !wil::details::g_processShutdownInProgress )
      {
        v11 = (int)wil::details::g_pfnRtlDllShutdownInProgress;
        if ( wil::details::g_pfnRtlDllShutdownInProgress )
        {
          if ( wil::details::g_pfnRtlDllShutdownInProgress == wil::details::RtlDllShutdownInProgress )
            LOBYTE(v11) = wil::details::RtlDllShutdownInProgress();
          else
            LOBYTE(v11) = wil::details::g_pfnRtlDllShutdownInProgress();
          v11 = (unsigned __int8)v11;
        }
        if ( !v11 )
        {
          wil::srwlock::lock_exclusive((wil::srwlock *)&wil::details::g_featureStateManager.m_raw[32], &result);
          if ( !wil::details::g_featureStateManager.m_raw[48] )
          {
            if ( !*(_QWORD *)&wil::details::g_featureStateManager.m_raw[40] )
            {
              ThreadpoolTimer = CreateThreadpoolTimer(
                                  lambda_4acbc82402014b2d4c356edc25e0df58_::_lambda_invoker_cdecl_,
                                  &wil::details::g_featureStateManager,
                                  0LL);
              wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
                (wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t> > *)&wil::details::g_featureStateManager.m_raw[40],
                ThreadpoolTimer);
            }
            wil::details::EnsureCoalescedTimer_SetTimer(
              (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t> > > *)&wil::details::g_featureStateManager.m_raw[40],
              (bool *)&wil::details::g_featureStateManager.m_raw[48]);
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&result);
        }
      }
    }
  }
}
