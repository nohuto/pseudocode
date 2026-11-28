/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x140020340
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x140007074 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x140009670 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x14000FA3C (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x14001FDB8 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1400268F8 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x14002A7E4 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x14003CBE0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x14005B684 (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x14005C724 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x14005C990 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x14005CE80 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x14005DCFC (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 *     ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x14005E328 (-wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z.c)
 *     ?wil_StagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x14005E44C (-wil_StagingConfig_RecordFeatureUsage@@YAJIIH@Z.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, int a2, unsigned int a3)
{
  BOOL v4; // ebx
  unsigned int v5; // r15d
  unsigned int v6; // edi
  PSRWLOCK v7; // rbx
  int v8; // eax
  char v9; // di
  __int16 v10; // dx
  __int128 v11; // xmm0
  PVOID Ptr; // rax
  PVOID v13; // xmm1_8
  __int128 v14; // xmm3
  void *v15; // xmm2_8
  PVOID v16; // rdi
  void *v17; // rbx
  void *v18; // rbx
  void *v19; // rbx
  HANDLE v20; // rax
  _TP_TIMER *v21; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v23; // rsi
  RTL_SRWLOCK *v25; // rax
  bool v26; // sf
  RTL_SRWLOCK *v27; // rbx
  RTL_SRWLOCK *v28; // rax
  HANDLE ProcessHeap; // rax
  HANDLE v30; // rax
  HANDLE v31; // rax
  DWORD LastError; // ebx
  _FILETIME pftDueTime; // [rsp+20h] [rbp-E0h] BYREF
  __int16 v34; // [rsp+28h] [rbp-D8h] BYREF
  char v35; // [rsp+2Ah] [rbp-D6h]
  int v36; // [rsp+2Ch] [rbp-D4h]
  __int16 v37; // [rsp+30h] [rbp-D0h]
  __int128 v38; // [rsp+38h] [rbp-C8h]
  int v39; // [rsp+50h] [rbp-B0h] BYREF
  char v40; // [rsp+54h] [rbp-ACh]
  __int16 v41; // [rsp+56h] [rbp-AAh]
  char v42; // [rsp+58h] [rbp-A8h]
  __int64 Size; // [rsp+60h] [rbp-A0h]
  _BYTE v44[24]; // [rsp+68h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+80h] [rbp-80h]
  __int16 v46; // [rsp+88h] [rbp-78h]
  char v47; // [rsp+8Ah] [rbp-76h]
  int v48; // [rsp+90h] [rbp-70h] BYREF
  char v49; // [rsp+94h] [rbp-6Ch]
  __int16 v50; // [rsp+96h] [rbp-6Ah]
  char v51; // [rsp+98h] [rbp-68h]
  __int64 v52; // [rsp+A0h] [rbp-60h]
  __int64 v53; // [rsp+A8h] [rbp-58h]
  __int128 v54; // [rsp+B0h] [rbp-50h]
  LPVOID v55; // [rsp+C0h] [rbp-40h]
  __int16 v56; // [rsp+C8h] [rbp-38h]
  char v57; // [rsp+CAh] [rbp-36h]
  int v58; // [rsp+D0h] [rbp-30h] BYREF
  char v59; // [rsp+D4h] [rbp-2Ch]
  __int16 v60; // [rsp+D6h] [rbp-2Ah]
  char v61; // [rsp+D8h] [rbp-28h]
  __int128 v62; // [rsp+E0h] [rbp-20h]
  __int128 v63; // [rsp+F0h] [rbp-10h]
  LPVOID v64; // [rsp+100h] [rbp+0h]
  __int16 v65; // [rsp+108h] [rbp+8h]
  char v66; // [rsp+10Ah] [rbp+Ah]

  v4 = a2 < 0;
  v5 = (unsigned int)this;
  v6 = a2 & 0x7FFFFFFF;
  if ( !(_DWORD)this && !a3 && !v6 )
  {
    if ( !wil::ProcessShutdownInProgress(this)
      && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
    {
      wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)&qword_1400C7D90[25], qword_1400C7D90);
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
    v7 = qword_1400C7D90;
    if ( qword_1400C7D90 )
      goto LABEL_6;
    v25 = (RTL_SRWLOCK *)::lpMem;
    if ( !::lpMem )
    {
      pftDueTime = 0LL;
      v26 = (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                   qword_1400C7D80,
                   (void **)&pftDueTime) < 0;
      v25 = (RTL_SRWLOCK *)::lpMem;
      if ( !v26 )
      {
        if ( !::lpMem )
          v25 = (RTL_SRWLOCK *)pftDueTime;
        ::lpMem = v25;
      }
    }
    v27 = v25 + 4;
    if ( !v25 )
      v27 = 0LL;
    AcquireSRWLockExclusive(&SRWLock);
    v28 = qword_1400C7D90;
    if ( !qword_1400C7D90 )
      v28 = v27;
    qword_1400C7D90 = v28;
    ReleaseSRWLockExclusive(&SRWLock);
    v7 = qword_1400C7D90;
    if ( qword_1400C7D90 )
    {
LABEL_6:
      if ( v6 == 254 )
      {
        v39 = 0x40000;
        v41 = 4;
        v34 = 4;
        v38 = 0LL;
        v40 = 1;
        v42 = 0;
        v35 = 0;
        v36 = 0;
        v37 = 0;
        Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v34);
        v38 = 0LL;
        memset(v44, 0, sizeof(v44));
        lpMem = 0LL;
        v46 = 0;
        v47 = 0;
        v48 = 0x40000;
        v49 = 1;
        v50 = v10;
        v51 = 2;
        v34 = v10;
        v35 = 2;
        v36 = 0;
        v37 = 0;
        v52 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v34);
        v54 = 0LL;
        v62 = 0LL;
        v63 = 0LL;
        v53 = 0LL;
        v55 = 0LL;
        v56 = 0;
        v57 = 0;
        v58 = 0x40000;
        v59 = 1;
        v60 = 0;
        v61 = 1;
        v64 = 0LL;
        v65 = 0;
        v66 = 0;
        AcquireSRWLockExclusive(v7);
        if ( LOBYTE(v7[8].Ptr) )
        {
          v11 = *(_OWORD *)&v7[4].Ptr;
          Ptr = v7[7].Ptr;
          v13 = v7[6].Ptr;
          v14 = *(_OWORD *)v44;
          v7[7].Ptr = 0LL;
          v15 = *(void **)&v44[16];
          *(_OWORD *)&v7[4].Ptr = v14;
          lpMem = Ptr;
          v7[6].Ptr = v15;
          v16 = v7[7].Ptr;
          *(_QWORD *)&v44[16] = v13;
          v7[7].Ptr = 0LL;
          *(_OWORD *)v44 = v11;
          if ( v16 )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, v16);
          }
          v46 = (__int16)v7[8].Ptr;
          LOBYTE(v7[8].Ptr) = 0;
          BYTE1(v7[8].Ptr) = 0;
        }
        if ( LOBYTE(v7[16].Ptr) )
          wil::details_abi::RawUsageIndex::Swap(
            (wil::details_abi::RawUsageIndex *)&v48,
            (struct wil::details_abi::RawUsageIndex *)&v7[9]);
        if ( LOBYTE(v7[24].Ptr) )
          wil::details_abi::RawUsageIndex::Swap(
            (wil::details_abi::RawUsageIndex *)&v58,
            (struct wil::details_abi::RawUsageIndex *)&v7[17]);
        ReleaseSRWLockExclusive(v7);
        wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)&v39);
        v17 = v64;
        if ( v64 )
        {
          v30 = GetProcessHeap();
          HeapFree(v30, 0, v17);
        }
        v18 = v55;
        if ( v55 )
        {
          v31 = GetProcessHeap();
          HeapFree(v31, 0, v18);
        }
        v19 = lpMem;
        if ( lpMem )
        {
          v20 = GetProcessHeap();
          HeapFree(v20, 0, v19);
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
        AcquireSRWLockExclusive(&SRWLock);
        if ( !byte_1400C7DB9 )
        {
          v21 = pti;
          if ( pti )
            goto LABEL_41;
          ThreadpoolTimer = CreateThreadpoolTimer(
                              lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                              &wil::details::g_featureStateManager,
                              0LL);
          v23 = pti;
          v21 = ThreadpoolTimer;
          if ( pti )
          {
            LastError = GetLastError();
            wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v23);
            SetLastError(LastError);
          }
          pti = v21;
          if ( v21 )
          {
LABEL_41:
            pftDueTime = (_FILETIME)-3000000000LL;
            SetThreadpoolTimer(v21, &pftDueTime, 0, 0x124F8u);
            byte_1400C7DB9 = 1;
          }
        }
        ReleaseSRWLockExclusive(&SRWLock);
      }
    }
  }
}
