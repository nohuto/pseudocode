/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180001FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180001B90 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180002390 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     __security_check_cookie @ 0x18000C3E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18000D260 (_guard_dispatch_icall_nop.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180014194 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180014850 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x180014A48 (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180015284 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x180016EE0 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x1800172D8 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x180017318 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180017720 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x180019F80 (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 *     ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z @ 0x18001C070 (-wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z.c)
 *     ?wil_details_StagingConfig_Free@@YAXPEAUwil_details_StagingConfig@@@Z @ 0x18001C21C (-wil_details_StagingConfig_Free@@YAXPEAUwil_details_StagingConfig@@@Z.c)
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x18001C258 (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, int a2, __int64 a3)
{
  unsigned int v3; // esi
  BOOL v4; // ebx
  unsigned int v5; // r15d
  unsigned int v6; // edi
  PSRWLOCK v7; // rbx
  int v8; // eax
  char v9; // di
  __int128 v10; // xmm0
  PVOID Ptr; // rax
  __int64 v12; // xmm1_8
  __int128 v13; // xmm3
  __int64 v14; // xmm2_8
  PVOID v15; // rcx
  char v16; // al
  const struct wil::details_abi::RawUsageIndex *v17; // r9
  void *v18; // rbx
  HANDLE ProcessHeap; // rax
  _TP_TIMER *v20; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v22; // rsi
  RTL_SRWLOCK *v23; // rax
  bool v24; // sf
  RTL_SRWLOCK *v25; // rbx
  RTL_SRWLOCK *v26; // rax
  DWORD LastError; // ebx
  _FILETIME pftDueTime; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v29[3]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v30[4]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v31[12]; // [rsp+70h] [rbp-90h] BYREF
  int v32; // [rsp+D0h] [rbp-30h] BYREF
  char v33; // [rsp+D4h] [rbp-2Ch]
  __int16 v34; // [rsp+D6h] [rbp-2Ah]
  char v35; // [rsp+D8h] [rbp-28h]
  __m256i v36; // [rsp+E0h] [rbp-20h]
  LPVOID lpMem; // [rsp+100h] [rbp+0h]
  __int16 v38; // [rsp+108h] [rbp+8h]
  char v39; // [rsp+10Ah] [rbp+Ah]
  int v40; // [rsp+110h] [rbp+10h] BYREF
  char v41; // [rsp+114h] [rbp+14h]
  __int16 v42; // [rsp+116h] [rbp+16h]
  char v43; // [rsp+118h] [rbp+18h]
  __m128i si128; // [rsp+120h] [rbp+20h]
  __int128 v45; // [rsp+130h] [rbp+30h]
  void *v46; // [rsp+140h] [rbp+40h]
  __int16 v47; // [rsp+148h] [rbp+48h]
  char v48; // [rsp+14Ah] [rbp+4Ah]
  int v49; // [rsp+150h] [rbp+50h] BYREF
  char v50; // [rsp+154h] [rbp+54h]
  __int16 v51; // [rsp+156h] [rbp+56h]
  char v52; // [rsp+158h] [rbp+58h]
  __int128 v53; // [rsp+160h] [rbp+60h]
  __int128 v54; // [rsp+170h] [rbp+70h]
  void *v55; // [rsp+180h] [rbp+80h]
  __int16 v56; // [rsp+188h] [rbp+88h]
  char v57; // [rsp+18Ah] [rbp+8Ah]

  v3 = a3;
  v4 = a2 < 0;
  v5 = (unsigned int)this;
  v6 = a2 & 0x7FFFFFFF;
  if ( !(_DWORD)this && !(_DWORD)a3 && !v6 )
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
  if ( !(_DWORD)a3 && v6 != 254 )
  {
    if ( !g_wil_details_preventOnDemandStagingConfigReads
      && !(unsigned int)wil_details_StagingConfig_Load(v31, 0LL, a3, &v32) )
    {
      wil_details_StagingConfig_FireNotification((struct wil_details_StagingConfig *)v31, v5, v6, v4);
      wil_details_StagingConfig_Free((struct wil_details_StagingConfig *)v31);
    }
    return;
  }
  if ( wil::details::g_featureStateManager )
  {
    v7 = SRWLock;
    if ( SRWLock )
      goto LABEL_6;
    v23 = (RTL_SRWLOCK *)qword_180036BF0;
    if ( !qword_180036BF0 )
    {
      pftDueTime = 0LL;
      v24 = (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                   qword_180036BE8,
                   &pftDueTime) < 0;
      v23 = (RTL_SRWLOCK *)qword_180036BF0;
      if ( !v24 )
      {
        if ( !qword_180036BF0 )
          v23 = (RTL_SRWLOCK *)pftDueTime;
        qword_180036BF0 = v23;
      }
    }
    v25 = v23 + 4;
    if ( !v23 )
      v25 = 0LL;
    AcquireSRWLockExclusive(&stru_180036C00);
    v26 = SRWLock;
    if ( !SRWLock )
      v26 = v25;
    SRWLock = v26;
    ReleaseSRWLockExclusive(&stru_180036C00);
    v7 = SRWLock;
    if ( SRWLock )
    {
LABEL_6:
      if ( v6 == 254 )
      {
        *(__m128i *)v36.m256i_i8 = _mm_load_si128((const __m128i *)&_xmm);
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v53 = 0LL;
        v32 = 0x40000;
        v33 = 1;
        v34 = 4;
        v35 = 0;
        *(_OWORD *)&v36.m256i_u64[2] = 0LL;
        lpMem = 0LL;
        v38 = 0;
        v39 = 0;
        v40 = 0x40000;
        v41 = 1;
        v42 = 4;
        v43 = 2;
        v45 = 0LL;
        v46 = 0LL;
        v47 = 0;
        v48 = 0;
        v49 = 0x40000;
        v50 = 1;
        v51 = 0;
        v52 = 1;
        v54 = 0LL;
        v55 = 0LL;
        v56 = 0;
        v57 = 0;
        AcquireSRWLockExclusive(v7);
        if ( LOBYTE(v7[8].Ptr) )
        {
          v10 = *(_OWORD *)&v7[4].Ptr;
          Ptr = v7[7].Ptr;
          v12 = (__int64)v7[6].Ptr;
          v13 = *(_OWORD *)&v36.m256i_u64[1];
          v7[7].Ptr = 0LL;
          v14 = v36.m256i_i64[3];
          *(_OWORD *)&v7[4].Ptr = v13;
          lpMem = Ptr;
          v7[6].Ptr = (PVOID)v14;
          v15 = v7[7].Ptr;
          v36.m256i_i64[3] = v12;
          v7[7].Ptr = 0LL;
          *(_OWORD *)&v36.m256i_u64[1] = v10;
          if ( v15 )
            MemoryFree(v15);
          v16 = (char)v7[8].Ptr;
          LOBYTE(v7[8].Ptr) = 0;
          LOBYTE(v38) = v16;
          HIBYTE(v38) = BYTE1(v7[8].Ptr);
          BYTE1(v7[8].Ptr) = 0;
        }
        if ( LOBYTE(v7[16].Ptr) )
          wil::details_abi::RawUsageIndex::Swap(
            (wil::details_abi::RawUsageIndex *)&v40,
            (struct wil::details_abi::RawUsageIndex *)&v7[9]);
        if ( LOBYTE(v7[24].Ptr) )
          wil::details_abi::RawUsageIndex::Swap(
            (wil::details_abi::RawUsageIndex *)&v49,
            (struct wil::details_abi::RawUsageIndex *)&v7[17]);
        ReleaseSRWLockExclusive(v7);
        if ( (_BYTE)v38 )
        {
          v29[0] = 0x418A073AA3BC1C75LL;
          v29[1] = 0x418A073AA3BC2475LL;
          v29[2] = 0x418A073AA3BC2C75LL;
          wil::details_abi::RecordWnfUsageIndex(
            (wil::details_abi *)v29,
            (const struct __WIL__WNF_STATE_NAME *)3,
            (__int16 *)&v32,
            v17);
        }
        if ( (_BYTE)v47 )
        {
          v30[0] = 0x418A073AA3BC3475LL;
          v30[1] = 0x418A073AA3BC3C75LL;
          v30[2] = 0x418A073AA3BC4475LL;
          wil::details_abi::RecordWnfUsageIndex(
            (wil::details_abi *)v30,
            (const struct __WIL__WNF_STATE_NAME *)3,
            (__int16 *)&v40,
            v17);
        }
        if ( (_BYTE)v56 )
        {
          v31[0] = 0x418A073AA3BC4C75LL;
          v31[1] = 0x418A073AA3BC5475LL;
          v31[2] = 0x418A073AA3BC5C75LL;
          v31[3] = 0x418A073AA3BC6475LL;
          v31[4] = 0x418A073AA3BC6C75LL;
          v31[5] = 0x418A073AA3BC7475LL;
          wil::details_abi::RecordWnfUsageIndex(
            (wil::details_abi *)v31,
            (const struct __WIL__WNF_STATE_NAME *)6,
            (__int16 *)&v49,
            v17);
        }
        if ( v55 )
          MemoryFree(v55);
        if ( v46 )
          MemoryFree(v46);
        v18 = lpMem;
        if ( lpMem )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v18);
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
                 v3);
        }
        ReleaseSRWLockExclusive(v7);
        if ( !v9 )
          return;
      }
      if ( !wil::details::g_processShutdownInProgress
        && (!wil::details::g_pfnRtlDllShutdownInProgress || !wil::details::g_pfnRtlDllShutdownInProgress()) )
      {
        AcquireSRWLockExclusive(&stru_180036C00);
        if ( !byte_180036C21 )
        {
          v20 = pti;
          if ( pti )
            goto LABEL_49;
          ThreadpoolTimer = CreateThreadpoolTimer(
                              (PTP_TIMER_CALLBACK)lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                              &wil::details::g_featureStateManager,
                              0LL);
          v22 = pti;
          v20 = ThreadpoolTimer;
          if ( pti )
          {
            LastError = GetLastError();
            wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v22);
            SetLastError(LastError);
          }
          pti = v20;
          if ( v20 )
          {
LABEL_49:
            pftDueTime = (_FILETIME)-3000000000LL;
            SetThreadpoolTimer(v20, &pftDueTime, 0, 0x124F8u);
            byte_180036C21 = 1;
          }
        }
        ReleaseSRWLockExclusive(&stru_180036C00);
      }
    }
  }
}
