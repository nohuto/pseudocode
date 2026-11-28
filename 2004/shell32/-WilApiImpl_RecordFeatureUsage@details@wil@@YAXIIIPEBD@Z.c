/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180079420
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x18002B1D8 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180039FEC (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180051F14 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1800796D0 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18007A138 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x18007B5DC (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18007B6B4 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x180093084 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180093410 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x1801C2A5C (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x1801C3708 (-wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z.c)
 *     ?wil_StagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x1801C3848 (-wil_StagingConfig_RecordFeatureUsage@@YAJIIH@Z.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, unsigned int a3)
{
  int v3; // ebx
  unsigned int v4; // edi
  unsigned int v6; // esi
  __int64 v7; // rbx
  int v8; // eax
  char v9; // di
  int v10; // eax
  PTP_TIMER ThreadpoolTimer; // rax
  void *v13; // rcx
  int v14; // eax
  __int64 v15; // rbx
  void *v16; // rax
  void *v17; // [rsp+20h] [rbp-38h] BYREF

  v3 = a2 >> 31;
  v4 = a2 & 0x7FFFFFFF;
  v6 = (unsigned int)this;
  if ( (_DWORD)this || a3 || v4 )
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
    if ( a3 || v4 == 254 )
    {
      if ( wil::details::g_featureStateManager )
      {
        v7 = (__int64)*(&lpMem + 1);
        if ( *(&lpMem + 1) )
          goto LABEL_6;
        v13 = lpMem;
        if ( !lpMem )
        {
          v17 = 0LL;
          v14 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                  qword_1806D75F0,
                  &v17);
          v13 = lpMem;
          if ( v14 >= 0 )
          {
            if ( !lpMem )
              v13 = v17;
            lpMem = v13;
          }
        }
        v15 = ((unsigned __int64)v13 + 32) & -(__int64)(v13 != 0LL);
        AcquireSRWLockExclusive(&SRWLock);
        v16 = *(&lpMem + 1);
        if ( !*(&lpMem + 1) )
          v16 = (void *)v15;
        *(&lpMem + 1) = v16;
        ReleaseSRWLockExclusive(&SRWLock);
        v7 = (__int64)*(&lpMem + 1);
        if ( *(&lpMem + 1) )
        {
LABEL_6:
          if ( v4 == 254 )
          {
            wil::details_abi::FeatureStateData::RecordUsage((RTL_SRWLOCK *)v7);
            v9 = 1;
          }
          else
          {
            if ( v4 > 0xC7 && v4 - 256 > 0xFF )
              return;
            AcquireSRWLockExclusive((PSRWLOCK)v7);
            if ( v4 <= 7 && (v8 = 204, _bittest(&v8, v4)) || v4 - 256 <= 0x7F )
            {
              wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage((wil::details_abi::RawUsageIndex *)(v7 + 8));
              v9 = *(_BYTE *)(v7 + 64);
            }
            else
            {
              v9 = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
                     v7 + 72,
                     v4,
                     v6,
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
              AcquireSRWLockExclusive(&SRWLock);
              if ( !HIBYTE(word_1806D7628) )
              {
                if ( !xmmword_1806D7618 )
                {
                  ThreadpoolTimer = CreateThreadpoolTimer(
                                      lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                                      &wil::details::g_featureStateManager,
                                      0LL);
                  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
                    &xmmword_1806D7618,
                    ThreadpoolTimer);
                }
                wil::details::EnsureCoalescedTimer_SetTimer(&xmmword_1806D7618, (char *)&word_1806D7628 + 1, 300000LL);
              }
              ReleaseSRWLockExclusive(&SRWLock);
            }
          }
        }
      }
    }
    else if ( (unsigned int)wil_RtlStagingConfig_RecordFeatureUsage((unsigned int)this, v4, v3) )
    {
      wil_StagingConfig_RecordFeatureUsage(v6, v4, v3);
    }
  }
  else if ( !wil::ProcessShutdownInProgress(this)
         && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
  {
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)*(&lpMem + 1) + 5, (PSRWLOCK)*(&lpMem + 1));
  }
}
