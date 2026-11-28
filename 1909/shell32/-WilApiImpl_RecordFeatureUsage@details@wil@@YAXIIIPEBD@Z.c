/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800A8760
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x18008B908 (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x18008B9B8 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1800A77C4 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x1800B3D5C (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x1800B3E34 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x1800B4B1C (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x1800B4EA8 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x1800B4F0C (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800B5234 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1800B5278 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x1801A0C1C (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 *     ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z @ 0x1801A1190 (-wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, __int64 a3)
{
  int v3; // ebx
  unsigned int v4; // edi
  unsigned int v5; // esi
  unsigned int v6; // ebp
  _BYTE *v7; // rbx
  int v8; // eax
  char v9; // di
  int v10; // eax
  PTP_TIMER ThreadpoolTimer; // rax
  void *v12; // rcx
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rax
  HANDLE ProcessHeap; // rax
  void *v17; // [rsp+30h] [rbp-178h] BYREF
  _BYTE v18[56]; // [rsp+40h] [rbp-168h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-130h]
  int v20; // [rsp+90h] [rbp-118h]
  _BYTE v21[208]; // [rsp+A0h] [rbp-108h] BYREF

  v3 = a2 >> 31;
  v4 = a2 & 0x7FFFFFFF;
  v5 = a3;
  v6 = (unsigned int)this;
  if ( (_DWORD)this || (_DWORD)a3 || v4 )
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
    if ( (_DWORD)a3 || v4 == 254 )
    {
      if ( wil::details::g_featureStateManager )
      {
        v7 = (_BYTE *)*((_QWORD *)&xmmword_18067D720 + 1);
        if ( *((_QWORD *)&xmmword_18067D720 + 1) )
          goto LABEL_6;
        v12 = (void *)xmmword_18067D720;
        if ( !(_QWORD)xmmword_18067D720 )
        {
          v17 = 0LL;
          v13 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                  qword_18067D718,
                  &v17);
          v12 = (void *)xmmword_18067D720;
          if ( v13 >= 0 )
          {
            if ( !(_QWORD)xmmword_18067D720 )
              v12 = v17;
            *(_QWORD *)&xmmword_18067D720 = v12;
          }
        }
        v14 = ((unsigned __int64)v12 + 32) & -(__int64)(v12 != 0LL);
        AcquireSRWLockExclusive(&stru_18067D730);
        v15 = *((_QWORD *)&xmmword_18067D720 + 1);
        if ( !*((_QWORD *)&xmmword_18067D720 + 1) )
          v15 = v14;
        *((_QWORD *)&xmmword_18067D720 + 1) = v15;
        ReleaseSRWLockExclusive(&stru_18067D730);
        v7 = (_BYTE *)*((_QWORD *)&xmmword_18067D720 + 1);
        if ( *((_QWORD *)&xmmword_18067D720 + 1) )
        {
LABEL_6:
          if ( v4 == 254 )
          {
            wil::details_abi::FeatureStateData::RecordUsage((wil::details_abi::FeatureStateData *)v7);
            v9 = 1;
          }
          else
          {
            if ( v4 > 0xC7 && v4 - 256 > 0xFF )
              return;
            AcquireSRWLockExclusive((PSRWLOCK)v7);
            if ( v4 <= 7 && (v8 = 204, _bittest(&v8, v4)) || v4 - 256 <= 0x7F )
            {
              wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
                (wil::details_abi::RawUsageIndex *)(v7 + 8),
                v4,
                v6);
              v9 = v7[64];
            }
            else
            {
              v9 = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
                     v7 + 72,
                     v4,
                     v6,
                     v5);
            }
            ReleaseSRWLockExclusive((PSRWLOCK)v7);
          }
          if ( v9 && !wil::details::g_processShutdownInProgress )
          {
            v10 = (int)wil::details::g_pfnRtlDllShutdownInProgress;
            if ( wil::details::g_pfnRtlDllShutdownInProgress )
              v10 = wil::details::g_pfnRtlDllShutdownInProgress();
            if ( !v10 )
            {
              AcquireSRWLockExclusive(&stru_18067D730);
              if ( !byte_18067D751 )
              {
                if ( !(_QWORD)xmmword_18067D740 )
                {
                  ThreadpoolTimer = CreateThreadpoolTimer(
                                      (PTP_TIMER_CALLBACK)lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                                      &wil::details::g_featureStateManager,
                                      0LL);
                  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
                    &xmmword_18067D740,
                    ThreadpoolTimer);
                }
                wil::details::EnsureCoalescedTimer_SetTimer(&xmmword_18067D740, &byte_18067D751, 300000LL);
              }
              ReleaseSRWLockExclusive(&stru_18067D730);
            }
          }
        }
      }
    }
    else if ( !g_wil_details_preventOnDemandStagingConfigReads
           && !(unsigned int)wil_details_StagingConfig_Load(v18, 0LL, a3, v21) )
    {
      wil_details_StagingConfig_FireNotification((struct wil_details_StagingConfig *)v18, v6, v4, v3);
      if ( v20 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, lpMem);
      }
    }
  }
  else if ( !wil::ProcessShutdownInProgress(this)
         && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)&wil::details::g_featureStateManager) )
  {
    wil::details_abi::SubscriptionList::OnSignaled(
      (LPCRITICAL_SECTION)(*((_QWORD *)&xmmword_18067D720 + 1) + 200LL),
      *((PSRWLOCK *)&xmmword_18067D720 + 1));
  }
}
