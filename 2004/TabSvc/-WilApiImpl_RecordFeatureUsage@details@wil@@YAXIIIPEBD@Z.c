/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180001E50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x180001970 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x1800019A0 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1800022F0 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     _guard_dispatch_icall_nop @ 0x18000D610 (_guard_dispatch_icall_nop.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180015168 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800158B4 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x180015AC4 (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x180018480 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180018A14 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x180018A54 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180018D30 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x18001B7E0 (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 *     ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x18001D648 (-wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z.c)
 *     ?wil_StagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x18001D76C (-wil_StagingConfig_RecordFeatureUsage@@YAJIIH@Z.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, int a2, unsigned int a3)
{
  BOOL v4; // ebx
  unsigned int v5; // r15d
  unsigned int v6; // edi
  PSRWLOCK v7; // rbx
  int v8; // eax
  char v9; // di
  __int16 v10; // r8
  __int128 v11; // xmm0
  PVOID Ptr; // rax
  PVOID v13; // xmm1_8
  __int128 v14; // xmm3
  void *v15; // xmm2_8
  PVOID v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // r8
  const struct __WIL__WNF_TYPE_ID *v19; // r9
  void *v20; // rbx
  void *v21; // rbx
  void *v22; // rbx
  HANDLE v23; // rax
  _TP_TIMER *v24; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v26; // rsi
  RTL_SRWLOCK *v28; // rax
  bool v29; // sf
  RTL_SRWLOCK *v30; // rbx
  RTL_SRWLOCK *v31; // rax
  HANDLE ProcessHeap; // rax
  HANDLE v33; // rax
  HANDLE v34; // rax
  DWORD LastError; // ebx
  _FILETIME pftDueTime; // [rsp+20h] [rbp-E0h] BYREF
  __int16 v37; // [rsp+28h] [rbp-D8h] BYREF
  char v38; // [rsp+2Ah] [rbp-D6h]
  int v39; // [rsp+2Ch] [rbp-D4h]
  __int16 v40; // [rsp+30h] [rbp-D0h]
  __int128 v41; // [rsp+38h] [rbp-C8h]
  int v42; // [rsp+50h] [rbp-B0h] BYREF
  char v43; // [rsp+54h] [rbp-ACh]
  __int16 v44; // [rsp+56h] [rbp-AAh]
  char v45; // [rsp+58h] [rbp-A8h]
  __int64 Size; // [rsp+60h] [rbp-A0h]
  _BYTE v47[24]; // [rsp+68h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+80h] [rbp-80h]
  __int16 v49; // [rsp+88h] [rbp-78h]
  char v50; // [rsp+8Ah] [rbp-76h]
  int v51; // [rsp+90h] [rbp-70h] BYREF
  char v52; // [rsp+94h] [rbp-6Ch]
  __int16 v53; // [rsp+96h] [rbp-6Ah]
  char v54; // [rsp+98h] [rbp-68h]
  __int64 v55; // [rsp+A0h] [rbp-60h]
  __int64 v56; // [rsp+A8h] [rbp-58h]
  __int128 v57; // [rsp+B0h] [rbp-50h]
  LPVOID v58; // [rsp+C0h] [rbp-40h]
  __int16 v59; // [rsp+C8h] [rbp-38h]
  char v60; // [rsp+CAh] [rbp-36h]
  int v61; // [rsp+D0h] [rbp-30h] BYREF
  char v62; // [rsp+D4h] [rbp-2Ch]
  __int16 v63; // [rsp+D6h] [rbp-2Ah]
  char v64; // [rsp+D8h] [rbp-28h]
  __int128 v65; // [rsp+E0h] [rbp-20h]
  __int128 v66; // [rsp+F0h] [rbp-10h]
  LPVOID v67; // [rsp+100h] [rbp+0h]
  __int16 v68; // [rsp+108h] [rbp+8h]
  char v69; // [rsp+10Ah] [rbp+Ah]

  v4 = a2 < 0;
  v5 = (unsigned int)this;
  v6 = a2 & 0x7FFFFFFF;
  if ( !(_DWORD)this && !a3 && !v6 )
  {
    if ( !wil::ProcessShutdownInProgress(this)
      && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
    {
      wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)&SRWLock[25], SRWLock);
    }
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
  if ( !a3 && v6 != 254 )
  {
    if ( (unsigned int)wil_RtlStagingConfig_RecordFeatureUsage((unsigned int)this, v6, v4) )
      wil_StagingConfig_RecordFeatureUsage(v5, v6, v4);
    return;
  }
  if ( wil::details::g_featureStateManager )
  {
    v7 = SRWLock;
    if ( SRWLock )
      goto LABEL_6;
    v28 = (RTL_SRWLOCK *)qword_180038C70;
    if ( !qword_180038C70 )
    {
      pftDueTime = 0LL;
      v29 = (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                   qword_180038C68,
                   &pftDueTime) < 0;
      v28 = (RTL_SRWLOCK *)qword_180038C70;
      if ( !v29 )
      {
        if ( !qword_180038C70 )
          v28 = (RTL_SRWLOCK *)pftDueTime;
        qword_180038C70 = v28;
      }
    }
    v30 = v28 + 4;
    if ( !v28 )
      v30 = 0LL;
    AcquireSRWLockExclusive(&stru_180038C80);
    v31 = SRWLock;
    if ( !SRWLock )
      v31 = v30;
    SRWLock = v31;
    ReleaseSRWLockExclusive(&stru_180038C80);
    v7 = SRWLock;
    if ( SRWLock )
    {
LABEL_6:
      if ( v6 == 254 )
      {
        v42 = 0x40000;
        v44 = 4;
        v37 = 4;
        v41 = 0LL;
        v43 = 1;
        v45 = 0;
        v38 = 0;
        v39 = 0;
        v40 = 0;
        Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v37);
        v41 = 0LL;
        memset(v47, 0, sizeof(v47));
        lpMem = 0LL;
        v49 = 0;
        v50 = 0;
        v51 = 0x40000;
        v52 = 1;
        v53 = v10;
        v54 = 2;
        v37 = v10;
        v38 = 2;
        v39 = 0;
        v40 = 0;
        v55 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v37);
        v57 = 0LL;
        v65 = 0LL;
        v66 = 0LL;
        v56 = 0LL;
        v58 = 0LL;
        v59 = 0;
        v60 = 0;
        v61 = 0x40000;
        v62 = 1;
        v63 = 0;
        v64 = 1;
        v67 = 0LL;
        v68 = 0;
        v69 = 0;
        AcquireSRWLockExclusive(v7);
        if ( LOBYTE(v7[8].Ptr) )
        {
          v11 = *(_OWORD *)&v7[4].Ptr;
          Ptr = v7[7].Ptr;
          v13 = v7[6].Ptr;
          v14 = *(_OWORD *)v47;
          v7[7].Ptr = 0LL;
          v15 = *(void **)&v47[16];
          *(_OWORD *)&v7[4].Ptr = v14;
          lpMem = Ptr;
          v7[6].Ptr = v15;
          v16 = v7[7].Ptr;
          *(_QWORD *)&v47[16] = v13;
          v7[7].Ptr = 0LL;
          *(_OWORD *)v47 = v11;
          if ( v16 )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v16);
          }
          v49 = (__int16)v7[8].Ptr;
          LOBYTE(v7[8].Ptr) = 0;
          BYTE1(v7[8].Ptr) = 0;
        }
        if ( LOBYTE(v7[16].Ptr) )
          wil::details_abi::RawUsageIndex::Swap(
            (wil::details_abi::RawUsageIndex *)&v51,
            (struct wil::details_abi::RawUsageIndex *)&v7[9]);
        if ( LOBYTE(v7[24].Ptr) )
          wil::details_abi::RawUsageIndex::Swap(
            (wil::details_abi::RawUsageIndex *)&v61,
            (struct wil::details_abi::RawUsageIndex *)&v7[17]);
        ReleaseSRWLockExclusive(v7);
        wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)&v42, v17, v18, v19);
        v20 = v67;
        if ( v67 )
        {
          v33 = GetProcessHeap();
          HeapFree(v33, 0, v20);
        }
        v21 = v58;
        if ( v58 )
        {
          v34 = GetProcessHeap();
          HeapFree(v34, 0, v21);
        }
        v22 = lpMem;
        if ( lpMem )
        {
          v23 = GetProcessHeap();
          HeapFree(v23, 0, v22);
        }
      }
      else
      {
        if ( v6 > 0xC7 && v6 - 256 > 0xFF )
          return;
        if ( (AcquireSRWLockExclusive(v7), v6 <= 7) && (v8 = 204, _bittest(&v8, v6)) || v6 - 256 <= 0x7F )
        {
          wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage((wil::details_abi::RawUsageIndex *)&v7[1]);
          v9 = (char)v7[8].Ptr;
        }
        else
        {
          v9 = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
                 &v7[9],
                 v6,
                 v5,
                 a3);
        }
        ReleaseSRWLockExclusive(v7);
        if ( !v9 )
          return;
      }
      if ( !wil::details::g_processShutdownInProgress
        && (!wil::details::g_pfnDllShutdownInProgress || !wil::details::g_pfnDllShutdownInProgress()) )
      {
        AcquireSRWLockExclusive(&stru_180038C80);
        if ( !byte_180038CA1 )
        {
          v24 = pti;
          if ( pti )
            goto LABEL_43;
          ThreadpoolTimer = CreateThreadpoolTimer(
                              (PTP_TIMER_CALLBACK)lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                              &wil::details::g_featureStateManager,
                              0LL);
          v26 = pti;
          v24 = ThreadpoolTimer;
          if ( pti )
          {
            LastError = GetLastError();
            wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v26);
            SetLastError(LastError);
          }
          pti = v24;
          if ( v24 )
          {
LABEL_43:
            pftDueTime = (_FILETIME)-3000000000LL;
            SetThreadpoolTimer(v24, &pftDueTime, 0, 0x124F8u);
            byte_180038CA1 = 1;
          }
        }
        ReleaseSRWLockExclusive(&stru_180038C80);
      }
    }
  }
}
