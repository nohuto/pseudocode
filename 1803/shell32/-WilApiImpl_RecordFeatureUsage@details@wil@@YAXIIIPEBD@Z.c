/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18003FD10
 * Callers:
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18003F710 (-RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_detai.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18003FCD8 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18003F8F0 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18003F998 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x18003FF90 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180040004 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x18005192C (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x180052764 (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180053460 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180054AC4 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180054BEC (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z @ 0x18015E7E4 (-OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z.c)
 *     ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z @ 0x18016183C (-wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, __int64 a3)
{
  int v3; // ebx
  int v4; // edi
  unsigned int v5; // ebp
  _BYTE *v6; // rbx
  int v7; // eax
  char v8; // di
  int v9; // eax
  _TP_TIMER *v10; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v12; // rsi
  _FILETIME v13; // rcx
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // rax
  HANDLE ProcessHeap; // rax
  DWORD LastError; // ebx
  _FILETIME pftDueTime; // [rsp+30h] [rbp-168h] BYREF
  _BYTE v20[56]; // [rsp+40h] [rbp-158h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp-120h]
  int v22; // [rsp+90h] [rbp-108h]
  _BYTE v23[208]; // [rsp+A0h] [rbp-F8h] BYREF

  v3 = a2 >> 31;
  v4 = a2 & 0x7FFFFFFF;
  v5 = (unsigned int)this;
  if ( !(_DWORD)this )
  {
    if ( (_DWORD)a3 )
      goto LABEL_3;
    if ( !v4 )
    {
      if ( !wil::ProcessShutdownInProgress(this)
        && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
      {
        wil::details_abi::SubscriptionList::OnSignaled(
          (LPCRITICAL_SECTION)(*((_QWORD *)&xmmword_1805FB300 + 1) + 200LL),
          *((PSRWLOCK *)&xmmword_1805FB300 + 1));
      }
      return;
    }
LABEL_39:
    if ( v4 != 254 )
    {
      if ( !g_wil_details_preventOnDemandStagingConfigReads
        && !(unsigned int)wil_details_StagingConfig_Load(v20, 0LL, a3, v23) )
      {
        wil_details_StagingConfig_FireNotification((struct wil_details_StagingConfig *)v20, v5, v4, v3);
        if ( v22 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, lpMem);
        }
      }
      return;
    }
    goto LABEL_3;
  }
  if ( !(_DWORD)a3 )
    goto LABEL_39;
LABEL_3:
  if ( wil::details::g_featureStateManager )
  {
    v6 = (_BYTE *)*((_QWORD *)&xmmword_1805FB300 + 1);
    if ( *((_QWORD *)&xmmword_1805FB300 + 1) )
      goto LABEL_5;
    v13 = (_FILETIME)xmmword_1805FB300;
    if ( !(_QWORD)xmmword_1805FB300 )
    {
      pftDueTime = 0LL;
      v14 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
              qword_1805FB2F8,
              &pftDueTime);
      v13 = (_FILETIME)xmmword_1805FB300;
      if ( v14 >= 0 )
      {
        if ( !(_QWORD)xmmword_1805FB300 )
          v13 = pftDueTime;
        *(_FILETIME *)&xmmword_1805FB300 = v13;
      }
    }
    v15 = (*(_QWORD *)&v13 + 32LL) & -(__int64)(v13 != 0LL);
    AcquireSRWLockExclusive(&stru_1805FB310);
    v16 = *((_QWORD *)&xmmword_1805FB300 + 1);
    if ( !*((_QWORD *)&xmmword_1805FB300 + 1) )
      v16 = v15;
    *((_QWORD *)&xmmword_1805FB300 + 1) = v16;
    ReleaseSRWLockExclusive(&stru_1805FB310);
    v6 = (_BYTE *)*((_QWORD *)&xmmword_1805FB300 + 1);
    if ( *((_QWORD *)&xmmword_1805FB300 + 1) )
    {
LABEL_5:
      if ( v4 == 254 )
      {
        wil::details_abi::FeatureStateData::RecordUsage((wil::details_abi::FeatureStateData *)v6);
        v8 = 1;
      }
      else
      {
        if ( (unsigned __int64)v4 >= 0xC8 && (v4 < 256 || (unsigned __int64)v4 >= 0x200) )
          return;
        AcquireSRWLockExclusive((PSRWLOCK)v6);
        if ( (unsigned int)v4 <= 7 && (v7 = 204, _bittest(&v7, v4)) || (unsigned int)(v4 - 256) <= 0x7F )
        {
          wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
            (wil::details_abi::RawUsageIndex *)(v6 + 8),
            v4,
            v5);
          v8 = v6[64];
        }
        else
        {
          v8 = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage((wil::details_abi::RawUsageIndex *)(v6 + 72));
        }
        ReleaseSRWLockExclusive((PSRWLOCK)v6);
      }
      if ( v8 && !wil::details::g_processShutdownInProgress )
      {
        v9 = (int)wil::details::g_pfnRtlDllShutdownInProgress;
        if ( wil::details::g_pfnRtlDllShutdownInProgress )
        {
          if ( (char *)wil::details::g_pfnRtlDllShutdownInProgress == (char *)wil::details::RtlDllShutdownInProgress )
            LOBYTE(v9) = wil::details::RtlDllShutdownInProgress((wil::details *)wil::details::RtlDllShutdownInProgress);
          else
            LOBYTE(v9) = wil::details::g_pfnRtlDllShutdownInProgress();
          v9 = (unsigned __int8)v9;
        }
        if ( !v9 )
        {
          AcquireSRWLockExclusive(&stru_1805FB310);
          if ( !byte_1805FB331 )
          {
            v10 = pti;
            if ( pti )
              goto LABEL_27;
            ThreadpoolTimer = CreateThreadpoolTimer(
                                lambda_2586d60923f8412dce879009b83555c3_::_lambda_invoker_cdecl_,
                                &wil::details::g_featureStateManager,
                                0LL);
            v12 = pti;
            v10 = ThreadpoolTimer;
            if ( pti )
            {
              LastError = GetLastError();
              wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v12);
              SetLastError(LastError);
            }
            pti = v10;
            if ( v10 )
            {
LABEL_27:
              pftDueTime = (_FILETIME)-3000000000LL;
              SetThreadpoolTimer(v10, &pftDueTime, 0, 0x124F8u);
              byte_1805FB331 = 1;
            }
          }
          ReleaseSRWLockExclusive(&stru_1805FB310);
        }
      }
    }
  }
}
