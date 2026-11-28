/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18001D100
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x180013C28 (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180013CBC (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x18001AD78 (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18001CD40 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18001D2D4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18001D2F8 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18001D32C (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18001D428 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x18001DBD4 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18001DC1C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x18011E420 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x18011E724 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18011EA70 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z @ 0x18011FD90 (-wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, __int64 a3)
{
  int v3; // ebx
  unsigned int v4; // edi
  unsigned int v5; // esi
  unsigned int v6; // r14d
  struct wil::srwlock *v7; // rbx
  int v8; // eax
  char v9; // bl
  int v10; // eax
  PTP_TIMER ThreadpoolTimer; // rax
  HANDLE ProcessHeap; // rax
  void *v13; // rcx
  int v14; // eax
  struct wil::srwlock *v15; // rbx
  struct wil::srwlock *v16; // rax
  void *v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v18[56]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-88h]
  int v20; // [rsp+90h] [rbp-70h]
  _BYTE v21[208]; // [rsp+A0h] [rbp-60h] BYREF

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
        v7 = qword_1805D5598;
        if ( qword_1805D5598 )
          goto LABEL_6;
        v13 = (void *)qword_1805D5590;
        if ( !qword_1805D5590 )
        {
          v17[0] = 0LL;
          v14 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                  qword_1805D5588,
                  v17);
          v13 = (void *)qword_1805D5590;
          if ( v14 >= 0 )
          {
            if ( !qword_1805D5590 )
              v13 = v17[0];
            qword_1805D5590 = (__int64)v13;
          }
        }
        v15 = (struct wil::srwlock *)(((unsigned __int64)v13 + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)v13 >> 64));
        wil::srwlock::lock_exclusive(&unk_1805D55A0, v17);
        v16 = qword_1805D5598;
        if ( !qword_1805D5598 )
          v16 = v15;
        qword_1805D5598 = v16;
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v17);
        v7 = qword_1805D5598;
        if ( qword_1805D5598 )
        {
LABEL_6:
          if ( v4 == 254 )
          {
            wil::details_abi::FeatureStateData::RecordUsage(v7);
            v9 = 1;
          }
          else
          {
            if ( v4 > 0xC7 && v4 - 256 > 0xFF )
              return;
            wil::srwlock::lock_exclusive(v7, v17);
            if ( v4 <= 7 && (v8 = 204, _bittest(&v8, v4)) || v4 - 256 <= 0x7F )
            {
              wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage((struct wil::srwlock *)((char *)v7 + 8));
              v9 = *((_BYTE *)v7 + 64);
            }
            else
            {
              v9 = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
                     (char *)v7 + 72,
                     v4,
                     v6,
                     v5);
            }
            CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v17);
          }
          if ( v9 && !wil::details::g_processShutdownInProgress )
          {
            v10 = (int)wil::details::g_pfnRtlDllShutdownInProgress;
            if ( wil::details::g_pfnRtlDllShutdownInProgress )
              v10 = wil::details::g_pfnRtlDllShutdownInProgress();
            if ( !v10 )
            {
              wil::srwlock::lock_exclusive(&unk_1805D55A0, v17);
              if ( !byte_1805D55C1 )
              {
                if ( !qword_1805D55B0 )
                {
                  ThreadpoolTimer = CreateThreadpoolTimer(
                                      lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                                      &wil::details::g_featureStateManager,
                                      0LL);
                  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
                    &qword_1805D55B0,
                    ThreadpoolTimer);
                }
                wil::details::EnsureCoalescedTimer_SetTimer(&qword_1805D55B0, &byte_1805D55C1, 300000LL);
              }
              CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v17);
            }
          }
        }
      }
    }
    else if ( !g_wil_details_preventOnDemandStagingConfigReads
           && !(unsigned int)wil_details_StagingConfig_Load((__int64)v18, 0, a3, v21) )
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
         && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
  {
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)qword_1805D5598 + 5, qword_1805D5598);
  }
}
