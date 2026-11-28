/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800018A0
 * Callers:
 *     <none>
 * Callees:
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180001440 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180001C70 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     __security_check_cookie @ 0x18000CF60 (__security_check_cookie.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18000DC80 (-MemoryFree@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18000DE40 (_guard_dispatch_icall_nop.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180014F04 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800157A0 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x1800162B4 (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x180018148 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180018464 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x18001AEA0 (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 *     ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z @ 0x18001CEC0 (-wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z.c)
 *     ?wil_details_StagingConfig_Free@@YAXPEAUwil_details_StagingConfig@@@Z @ 0x18001D06C (-wil_details_StagingConfig_Free@@YAXPEAUwil_details_StagingConfig@@@Z.c)
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x18001D0A8 (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, int a2, __int64 a3)
{
  unsigned int v3; // esi
  BOOL v4; // ebx
  unsigned int v5; // r15d
  unsigned int v6; // edi
  __int64 v7; // rbx
  int v8; // eax
  char v9; // di
  __int128 v10; // xmm0
  void **v11; // rdi
  __int64 v12; // xmm3_8
  __int128 v13; // xmm2
  void *v14; // rax
  char v15; // al
  const struct wil::details_abi::RawUsageIndex *v16; // r9
  void *v17; // rbx
  HANDLE ProcessHeap; // rax
  _TP_TIMER *v19; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v21; // rsi
  char *v22; // rax
  bool v23; // sf
  char *v24; // rbx
  void *v25; // rax
  DWORD LastError; // ebx
  _FILETIME pftDueTime; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v28[3]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v29[3]; // [rsp+50h] [rbp-B0h] BYREF
  char v30; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v31[12]; // [rsp+70h] [rbp-90h] BYREF
  int v32; // [rsp+D0h] [rbp-30h] BYREF
  char v33; // [rsp+D4h] [rbp-2Ch]
  __int16 v34; // [rsp+D6h] [rbp-2Ah]
  char v35; // [rsp+D8h] [rbp-28h]
  __m256i v36; // [rsp+E0h] [rbp-20h]
  LPVOID lpMem; // [rsp+100h] [rbp+0h] BYREF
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
    v7 = (__int64)*(&xmmword_180037A70 + 1);
    if ( *(&xmmword_180037A70 + 1) )
      goto LABEL_6;
    v22 = (char *)xmmword_180037A70;
    if ( !xmmword_180037A70 )
    {
      pftDueTime = 0LL;
      v23 = (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                   qword_180037A68,
                   &pftDueTime) < 0;
      v22 = (char *)xmmword_180037A70;
      if ( !v23 )
      {
        if ( !xmmword_180037A70 )
          v22 = (char *)pftDueTime;
        xmmword_180037A70 = v22;
      }
    }
    v24 = v22 + 32;
    if ( !v22 )
      v24 = 0LL;
    AcquireSRWLockExclusive(&SRWLock);
    v25 = *(&xmmword_180037A70 + 1);
    if ( !*(&xmmword_180037A70 + 1) )
      v25 = v24;
    *(&xmmword_180037A70 + 1) = v25;
    ReleaseSRWLockExclusive(&SRWLock);
    v7 = (__int64)*(&xmmword_180037A70 + 1);
    if ( *(&xmmword_180037A70 + 1) )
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
        AcquireSRWLockExclusive((PSRWLOCK)v7);
        if ( *(_BYTE *)(v7 + 64) )
        {
          v10 = *(_OWORD *)(v7 + 32);
          v11 = (void **)(v7 + 56);
          lpMem = 0LL;
          v12 = v36.m256i_i64[3];
          v36.m256i_i64[3] = *(_QWORD *)(v7 + 48);
          v13 = *(_OWORD *)&v36.m256i_u64[1];
          *(_OWORD *)&v36.m256i_u64[1] = v10;
          if ( &lpMem != (LPVOID *)(v7 + 56) )
          {
            v14 = *v11;
            *v11 = 0LL;
            if ( v14 )
              lpMem = v14;
          }
          *(_OWORD *)(v7 + 32) = v13;
          *(_QWORD *)(v7 + 48) = v12;
          if ( v11 != (void **)&v30 && *v11 )
          {
            MemoryFree(*v11);
            *v11 = 0LL;
          }
          v15 = *(_BYTE *)(v7 + 64);
          *(_BYTE *)(v7 + 64) = 0;
          LOBYTE(v38) = v15;
          HIBYTE(v38) = *(_BYTE *)(v7 + 65);
          *(_BYTE *)(v7 + 65) = 0;
        }
        if ( *(_BYTE *)(v7 + 128) )
          wil::details_abi::RawUsageIndex::Swap(
            (wil::details_abi::RawUsageIndex *)&v40,
            (struct wil::details_abi::RawUsageIndex *)(v7 + 72));
        if ( *(_BYTE *)(v7 + 192) )
          wil::details_abi::RawUsageIndex::Swap(
            (wil::details_abi::RawUsageIndex *)&v49,
            (struct wil::details_abi::RawUsageIndex *)(v7 + 136));
        ReleaseSRWLockExclusive((PSRWLOCK)v7);
        if ( (_BYTE)v38 )
        {
          v28[0] = 0x418A073AA3BC1C75LL;
          v28[1] = 0x418A073AA3BC2475LL;
          v28[2] = 0x418A073AA3BC2C75LL;
          wil::details_abi::RecordWnfUsageIndex(
            (wil::details_abi *)v28,
            (const struct __WIL__WNF_STATE_NAME *)3,
            (__int64)&v32,
            v16);
        }
        if ( (_BYTE)v47 )
        {
          v29[0] = 0x418A073AA3BC3475LL;
          v29[1] = 0x418A073AA3BC3C75LL;
          v29[2] = 0x418A073AA3BC4475LL;
          wil::details_abi::RecordWnfUsageIndex(
            (wil::details_abi *)v29,
            (const struct __WIL__WNF_STATE_NAME *)3,
            (__int64)&v40,
            v16);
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
            (__int64)&v49,
            v16);
        }
        if ( v55 )
          MemoryFree(v55);
        if ( v46 )
          MemoryFree(v46);
        v17 = lpMem;
        if ( lpMem )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v17);
        }
      }
      else
      {
        if ( v6 > 0xC7 && v6 - 256 > 0xFF )
          return;
        if ( (AcquireSRWLockExclusive((PSRWLOCK)v7), v6 <= 7) && (v8 = 204, _bittest(&v8, v6)) || v6 - 256 <= 0x7F )
        {
          wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage((wil::details_abi::RawUsageIndex *)(v7 + 8));
          v9 = *(_BYTE *)(v7 + 64);
        }
        else
        {
          v9 = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
                 v7 + 72,
                 v6,
                 v5,
                 v3);
        }
        ReleaseSRWLockExclusive((PSRWLOCK)v7);
        if ( !v9 )
          return;
      }
      if ( !wil::details::g_processShutdownInProgress
        && (!wil::details::g_pfnRtlDllShutdownInProgress || !wil::details::g_pfnRtlDllShutdownInProgress()) )
      {
        AcquireSRWLockExclusive(&SRWLock);
        if ( !byte_180037AA1 )
        {
          v19 = pti;
          if ( pti )
            goto LABEL_53;
          ThreadpoolTimer = CreateThreadpoolTimer(
                              lambda_2586d60923f8412dce879009b83555c3_::_lambda_invoker_cdecl_,
                              &wil::details::g_featureStateManager,
                              0LL);
          v21 = pti;
          v19 = ThreadpoolTimer;
          if ( pti )
          {
            LastError = GetLastError();
            wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v21);
            SetLastError(LastError);
          }
          pti = v19;
          if ( v19 )
          {
LABEL_53:
            pftDueTime = (_FILETIME)-3000000000LL;
            SetThreadpoolTimer(v19, &pftDueTime, 0, 0x124F8u);
            byte_180037AA1 = 1;
          }
        }
        ReleaseSRWLockExclusive(&SRWLock);
      }
    }
  }
}
