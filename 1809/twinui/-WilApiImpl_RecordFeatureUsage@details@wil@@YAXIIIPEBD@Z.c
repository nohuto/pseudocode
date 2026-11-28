/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180046EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x180020F34 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180020F7C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1800470B4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800470D8 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1800471B8 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18004A9CC (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x18004DA30 (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180067B84 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x1800FB0AC (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x1800FBB84 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1800FBEF4 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z @ 0x1800FD2A0 (-wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z.c)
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
  _TP_TIMER *ThreadpoolTimer; // rax
  HANDLE ProcessHeap; // rax
  void *v13; // rcx
  int v14; // eax
  struct wil::srwlock *v15; // rbx
  struct wil::srwlock *v16; // rax
  _QWORD v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v18[56]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-88h]
  int v20; // [rsp+90h] [rbp-70h]
  _BYTE v21[208]; // [rsp+A0h] [rbp-60h] BYREF

  v3 = a2 >> 31;
  v4 = a2 & 0x7FFFFFFF;
  v5 = a3;
  v6 = (unsigned int)this;
  if ( !(_DWORD)this && !(_DWORD)a3 && !v4 )
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
    return;
  }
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
      v7 = qword_1805AD468;
      if ( qword_1805AD468 )
        goto LABEL_6;
      v13 = qword_1805AD460;
      if ( !qword_1805AD460 )
      {
        v17[0] = 0LL;
        v14 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                qword_1805AD458,
                v17);
        v13 = qword_1805AD460;
        if ( v14 >= 0 )
        {
          if ( !qword_1805AD460 )
            v13 = (void *)v17[0];
          qword_1805AD460 = v13;
        }
      }
      v15 = (struct wil::srwlock *)(((unsigned __int64)v13 + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)v13 >> 64));
      wil::srwlock::lock_exclusive(&unk_1805AD470, v17);
      v16 = qword_1805AD468;
      if ( !qword_1805AD468 )
        v16 = v15;
      qword_1805AD468 = v16;
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v17);
      v7 = qword_1805AD468;
      if ( qword_1805AD468 )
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
            wil::srwlock::lock_exclusive(&unk_1805AD470, v17);
            if ( !byte_1805AD491[0] )
            {
              if ( !qword_1805AD480 )
              {
                ThreadpoolTimer = CreateThreadpoolTimer(
                                    (PTP_TIMER_CALLBACK)lambda_2586d60923f8412dce879009b83555c3_::_lambda_invoker_cdecl_,
                                    &wil::details::g_featureStateManager,
                                    0LL);
                wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
                  (_TP_TIMER **)&qword_1805AD480,
                  ThreadpoolTimer);
              }
              wil::details::EnsureCoalescedTimer_SetTimer((_TP_TIMER **)&qword_1805AD480, byte_1805AD491, 300000LL);
            }
            CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v17);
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
