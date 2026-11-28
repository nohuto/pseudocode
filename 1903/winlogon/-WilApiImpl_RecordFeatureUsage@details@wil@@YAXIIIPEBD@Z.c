/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x140018C70
 * Callers:
 *     <none>
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1400054B0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x1400132D8 (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x140016F44 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x140017AC8 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ @ 0x14001C604 (-GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x14002A6F8 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x14002DF74 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x140039A70 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1400564D0 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x140056578 (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x1400574A4 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x140057684 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1400577D0 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x1400584D8 (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 *     ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z @ 0x140058B30 (-wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z.c)
 *     ?wil_details_StagingConfig_Free@@YAXPEAUwil_details_StagingConfig@@@Z @ 0x140058CDC (-wil_details_StagingConfig_Free@@YAXPEAUwil_details_StagingConfig@@@Z.c)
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
  _TP_TIMER *v10; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v12; // rsi
  __int16 v13; // dx
  __int128 v14; // xmm0
  PVOID Ptr; // rax
  PVOID v16; // xmm1_8
  __int128 v17; // xmm3
  void *v18; // xmm2_8
  PVOID v19; // rcx
  char v20; // al
  __int64 v21; // rdx
  __int64 v22; // r8
  const struct wil::details_abi::RawUsageIndex *v23; // r9
  void *v24; // rbx
  HANDLE ProcessHeap; // rax
  _FILETIME v26; // rax
  bool v27; // sf
  RTL_SRWLOCK *v28; // rbx
  RTL_SRWLOCK *v29; // rax
  DWORD LastError; // ebx
  _FILETIME pftDueTime; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v32; // [rsp+38h] [rbp-C8h] BYREF
  char v33; // [rsp+3Ah] [rbp-C6h]
  int v34; // [rsp+3Ch] [rbp-C4h]
  __int16 v35; // [rsp+40h] [rbp-C0h]
  __int128 v36; // [rsp+48h] [rbp-B8h]
  _BYTE v37[96]; // [rsp+60h] [rbp-A0h] BYREF
  int v38; // [rsp+C0h] [rbp-40h] BYREF
  char v39; // [rsp+C4h] [rbp-3Ch]
  __int16 v40; // [rsp+C6h] [rbp-3Ah]
  char v41; // [rsp+C8h] [rbp-38h]
  unsigned __int64 Size; // [rsp+D0h] [rbp-30h]
  _BYTE v43[24]; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID lpMem; // [rsp+F0h] [rbp-10h]
  __int16 v45; // [rsp+F8h] [rbp-8h]
  char v46; // [rsp+FAh] [rbp-6h]
  int v47; // [rsp+100h] [rbp+0h] BYREF
  char v48; // [rsp+104h] [rbp+4h]
  __int16 v49; // [rsp+106h] [rbp+6h]
  char v50; // [rsp+108h] [rbp+8h]
  unsigned __int64 v51; // [rsp+110h] [rbp+10h]
  __int64 v52; // [rsp+118h] [rbp+18h]
  __int128 v53; // [rsp+120h] [rbp+20h]
  void *v54; // [rsp+130h] [rbp+30h]
  __int16 v55; // [rsp+138h] [rbp+38h]
  char v56; // [rsp+13Ah] [rbp+3Ah]
  int v57; // [rsp+140h] [rbp+40h] BYREF
  char v58; // [rsp+144h] [rbp+44h]
  __int16 v59; // [rsp+146h] [rbp+46h]
  char v60; // [rsp+148h] [rbp+48h]
  __int128 v61; // [rsp+150h] [rbp+50h]
  __int128 v62; // [rsp+160h] [rbp+60h]
  void *v63; // [rsp+170h] [rbp+70h]
  __int16 v64; // [rsp+178h] [rbp+78h]
  char v65; // [rsp+17Ah] [rbp+7Ah]

  v3 = a3;
  v4 = a2 < 0;
  v5 = (unsigned int)this;
  v6 = a2 & 0x7FFFFFFF;
  if ( (_DWORD)this || (_DWORD)a3 || v6 )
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
    if ( (_DWORD)a3 || v6 == 254 )
    {
      if ( wil::details::g_featureStateManager )
      {
        v7 = qword_1400B7C58;
        if ( qword_1400B7C58 )
          goto LABEL_9;
        v26 = (_FILETIME)qword_1400B7C50;
        if ( !qword_1400B7C50 )
        {
          pftDueTime = 0LL;
          v27 = (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                       qword_1400B7C48,
                       &pftDueTime) < 0;
          v26 = (_FILETIME)qword_1400B7C50;
          if ( !v27 )
          {
            if ( !qword_1400B7C50 )
              v26 = pftDueTime;
            qword_1400B7C50 = (__int64)v26;
          }
        }
        v28 = (RTL_SRWLOCK *)(*(_QWORD *)&v26 + 32LL);
        if ( !*(_QWORD *)&v26 )
          v28 = 0LL;
        AcquireSRWLockExclusive(&stru_1400B7C60);
        v29 = qword_1400B7C58;
        if ( !qword_1400B7C58 )
          v29 = v28;
        qword_1400B7C58 = v29;
        ReleaseSRWLockExclusive(&stru_1400B7C60);
        v7 = qword_1400B7C58;
        if ( qword_1400B7C58 )
        {
LABEL_9:
          if ( v6 == 254 )
          {
            v38 = 0x40000;
            v40 = 4;
            v32 = 4;
            v36 = 0LL;
            v39 = 1;
            v41 = 0;
            v33 = 0;
            v34 = 0;
            v35 = 0;
            Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v32);
            v36 = 0LL;
            memset(v43, 0, sizeof(v43));
            lpMem = 0LL;
            v45 = 0;
            v46 = 0;
            v47 = 0x40000;
            v48 = 1;
            v49 = v13;
            v50 = 2;
            v32 = v13;
            v33 = 2;
            v34 = 0;
            v35 = 0;
            v51 = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v32);
            v53 = 0LL;
            v61 = 0LL;
            v62 = 0LL;
            v52 = 0LL;
            v54 = 0LL;
            v55 = 0;
            v56 = 0;
            v57 = 0x40000;
            v58 = 1;
            v59 = 0;
            v60 = 1;
            v63 = 0LL;
            v64 = 0;
            v65 = 0;
            AcquireSRWLockExclusive(v7);
            if ( LOBYTE(v7[8].Ptr) )
            {
              v14 = *(_OWORD *)&v7[4].Ptr;
              Ptr = v7[7].Ptr;
              v16 = v7[6].Ptr;
              v17 = *(_OWORD *)v43;
              v7[7].Ptr = 0LL;
              v18 = *(void **)&v43[16];
              *(_OWORD *)&v7[4].Ptr = v17;
              lpMem = Ptr;
              v7[6].Ptr = v18;
              v19 = v7[7].Ptr;
              *(_QWORD *)&v43[16] = v16;
              v7[7].Ptr = 0LL;
              *(_OWORD *)v43 = v14;
              if ( v19 )
                MemoryFree(v19);
              v20 = (char)v7[8].Ptr;
              LOBYTE(v7[8].Ptr) = 0;
              LOBYTE(v45) = v20;
              HIBYTE(v45) = BYTE1(v7[8].Ptr);
              BYTE1(v7[8].Ptr) = 0;
            }
            if ( LOBYTE(v7[16].Ptr) )
              wil::details_abi::RawUsageIndex::Swap(
                (wil::details_abi::RawUsageIndex *)&v47,
                (struct wil::details_abi::RawUsageIndex *)&v7[9]);
            if ( LOBYTE(v7[24].Ptr) )
              wil::details_abi::RawUsageIndex::Swap(
                (wil::details_abi::RawUsageIndex *)&v57,
                (struct wil::details_abi::RawUsageIndex *)&v7[17]);
            ReleaseSRWLockExclusive(v7);
            wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)&v38, v21, v22, v23);
            if ( v63 )
              MemoryFree(v63);
            if ( v54 )
              MemoryFree(v54);
            v24 = lpMem;
            if ( lpMem )
            {
              ProcessHeap = GetProcessHeap();
              HeapFree(ProcessHeap, 0, v24);
            }
          }
          else
          {
            if ( v6 > 0xC7 && v6 - 256 > 0xFF )
              return;
            if ( (AcquireSRWLockExclusive(v7), v6 <= 7) && (v8 = 204, _bittest(&v8, v6)) || v6 - 256 <= 0x7F )
            {
              wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
                (wil::details_abi::RawUsageIndex *)&v7[1],
                v6,
                v5);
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
            AcquireSRWLockExclusive(&stru_1400B7C60);
            if ( !byte_1400B7C81 )
            {
              v10 = qword_1400B7C70;
              if ( qword_1400B7C70 )
                goto LABEL_23;
              ThreadpoolTimer = CreateThreadpoolTimer(
                                  lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                                  &wil::details::g_featureStateManager,
                                  0LL);
              v12 = qword_1400B7C70;
              v10 = ThreadpoolTimer;
              if ( qword_1400B7C70 )
              {
                LastError = GetLastError();
                wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v12);
                SetLastError(LastError);
              }
              qword_1400B7C70 = v10;
              if ( v10 )
              {
LABEL_23:
                pftDueTime = (_FILETIME)-3000000000LL;
                SetThreadpoolTimer(v10, &pftDueTime, 0, 0x124F8u);
                byte_1400B7C81 = 1;
              }
            }
            ReleaseSRWLockExclusive(&stru_1400B7C60);
          }
        }
      }
    }
    else if ( !g_wil_details_preventOnDemandStagingConfigReads
           && !(unsigned int)wil_details_StagingConfig_Load((__int64)v37, 0, a3, (char *)&v38) )
    {
      wil_details_StagingConfig_FireNotification((struct wil_details_StagingConfig *)v37, v5, v6, v4);
      wil_details_StagingConfig_Free((struct wil_details_StagingConfig *)v37);
    }
  }
  else if ( !wil::ProcessShutdownInProgress(this)
         && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
  {
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)&qword_1400B7C58[25], qword_1400B7C58);
  }
}
