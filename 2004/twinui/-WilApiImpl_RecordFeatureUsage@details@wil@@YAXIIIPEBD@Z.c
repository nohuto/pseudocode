/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18004EB70
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18001229C (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18004D1A0 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18004EE00 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x18004F958 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x1800547C8 (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180054880 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18006FC30 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x18011C8B8 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x18011CBF4 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18011CFA0 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x18011E2B4 (-wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z.c)
 *     ?wil_StagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x18011E324 (-wil_StagingConfig_RecordFeatureUsage@@YAJIIH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // esi
  int v5; // ebx
  unsigned int v6; // edi
  __int64 v7; // rbx
  int v8; // eax
  char v9; // di
  int v10; // eax
  PTP_TIMER ThreadpoolTimer; // rax
  void *v12; // rcx
  int v13; // eax
  void *v14; // rbx
  void *v15; // rax
  _QWORD v16[3]; // [rsp+20h] [rbp-18h] BYREF

  v16[1] = -2LL;
  v4 = (unsigned int)this;
  v5 = a2 >> 31;
  v6 = a2 & 0x7FFFFFFF;
  if ( (_DWORD)this || a3 || v6 )
  {
    if ( (a2 & 0x40000000) != 0 )
    {
      wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        &wil::details::g_featureStateManager,
        (unsigned int)this,
        a2,
        a3);
      return;
    }
    if ( a3 || v6 == 254 )
    {
      if ( wil::details::g_featureStateManager )
      {
        v7 = (__int64)*(&xmmword_180599498 + 1);
        if ( *(&xmmword_180599498 + 1) )
          goto LABEL_6;
        v12 = xmmword_180599498;
        if ( !xmmword_180599498 )
        {
          v16[0] = 0LL;
          v13 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                  qword_180599490,
                  v16);
          v12 = xmmword_180599498;
          if ( v13 >= 0 )
          {
            if ( !xmmword_180599498 )
              v12 = (void *)v16[0];
            xmmword_180599498 = v12;
          }
        }
        v14 = (void *)(((unsigned __int64)v12 + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)v12 >> 64));
        AcquireSRWLockExclusive(&stru_1805994A8);
        v15 = *(&xmmword_180599498 + 1);
        if ( !*(&xmmword_180599498 + 1) )
          v15 = v14;
        *(&xmmword_180599498 + 1) = v15;
        ReleaseSRWLockExclusive(&stru_1805994A8);
        v7 = (__int64)*(&xmmword_180599498 + 1);
        if ( *(&xmmword_180599498 + 1) )
        {
LABEL_6:
          if ( v6 == 254 )
          {
            wil::details_abi::FeatureStateData::RecordUsage((RTL_SRWLOCK *)v7);
            v9 = 1;
          }
          else
          {
            if ( v6 > 0xC7 && v6 - 256 > 0xFF )
              return;
            AcquireSRWLockExclusive((PSRWLOCK)v7);
            if ( v6 <= 7 && (v8 = 204, _bittest(&v8, v6)) || v6 - 256 <= 0x7F )
            {
              wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage((wil::details_abi::RawUsageIndex *)(v7 + 8));
              v9 = *(_BYTE *)(v7 + 64);
            }
            else
            {
              v9 = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
                     v7 + 72,
                     v6,
                     v4,
                     a3);
            }
            ReleaseSRWLockExclusive((PSRWLOCK)v7);
          }
          if ( v9 && !wil::details::g_processShutdownInProgress )
          {
            v10 = (int)wil::details::g_pfnDllShutdownInProgress;
            if ( wil::details::g_pfnDllShutdownInProgress )
              v10 = wil::details::g_pfnDllShutdownInProgress();
            if ( !v10 )
            {
              AcquireSRWLockExclusive(&stru_1805994A8);
              if ( !byte_1805994C9 )
              {
                if ( !(_QWORD)xmmword_1805994B8 )
                {
                  ThreadpoolTimer = CreateThreadpoolTimer(
                                      lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                                      &wil::details::g_featureStateManager,
                                      0LL);
                  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
                    &xmmword_1805994B8,
                    ThreadpoolTimer);
                }
                wil::details::EnsureCoalescedTimer_SetTimer(&xmmword_1805994B8, &byte_1805994C9, 300000LL);
              }
              ReleaseSRWLockExclusive(&stru_1805994A8);
            }
          }
        }
      }
    }
    else if ( (unsigned int)wil_RtlStagingConfig_RecordFeatureUsage((unsigned int)this, v6, v5) )
    {
      wil_StagingConfig_RecordFeatureUsage(v4, v6, v5);
    }
  }
  else if ( !wil::ProcessShutdownInProgress(this)
         && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
  {
    wil::details_abi::SubscriptionList::OnSignaled(
      (LPCRITICAL_SECTION)*(&xmmword_180599498 + 1) + 5,
      (PSRWLOCK)*(&xmmword_180599498 + 1));
  }
}
