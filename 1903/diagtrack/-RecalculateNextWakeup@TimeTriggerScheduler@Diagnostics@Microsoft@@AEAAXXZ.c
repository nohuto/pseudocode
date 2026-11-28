/*
 * XREFs of ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015FC24
 * Callers:
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015F868 (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18015FEF0 (-Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VTimeTriggerInst@D.c)
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1801600B4 (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x1801CD8A0 (-GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(
        Microsoft::Diagnostics::TimeTriggerScheduler *this)
{
  unsigned int v2; // r14d
  Microsoft::Diagnostics::TimeTriggerInst **v3; // rsi
  Microsoft::Diagnostics::TimeTriggerInst **v4; // r15
  int v5; // edi
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  int v8; // eax
  UINT32 cData; // edx
  const GUID *v10; // r8
  const GUID *v11; // r9
  UINT32 v12; // edx
  const GUID *v13; // r8
  const GUID *v14; // r9
  __int64 v15; // rax
  int v16; // edx
  const GUID *v17; // r8
  const GUID *v18; // r9
  __int64 v19; // [rsp+38h] [rbp-89h] BYREF
  _FILETIME pftDueTime; // [rsp+40h] [rbp-81h] BYREF
  unsigned int v21; // [rsp+48h] [rbp-79h] BYREF
  DWORD msWindowLength; // [rsp+4Ch] [rbp-75h] BYREF
  __int64 v23; // [rsp+50h] [rbp-71h] BYREF
  _FILETIME v24; // [rsp+58h] [rbp-69h] BYREF
  __int64 v25; // [rsp+60h] [rbp-61h]
  _Mtx_t pData; // [rsp+68h] [rbp-59h] BYREF
  char v27; // [rsp+70h] [rbp-51h]
  _BYTE v28[32]; // [rsp+88h] [rbp-39h] BYREF
  __int64 *v29; // [rsp+A8h] [rbp-19h]
  int v30; // [rsp+B0h] [rbp-11h]
  int v31; // [rsp+B4h] [rbp-Dh]
  DWORD *p_msWindowLength; // [rsp+B8h] [rbp-9h]
  int v33; // [rsp+C0h] [rbp-1h]
  int v34; // [rsp+C4h] [rbp+3h]
  __int64 *v35; // [rsp+C8h] [rbp+7h]
  int v36; // [rsp+D0h] [rbp+Fh]
  int v37; // [rsp+D4h] [rbp+13h]
  _FILETIME *v38; // [rsp+D8h] [rbp+17h]
  int v39; // [rsp+E0h] [rbp+1Fh]
  int v40; // [rsp+E4h] [rbp+23h]

  v25 = -2LL;
  v2 = -1;
  LODWORD(v19) = -1;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&pData,
    (Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  v3 = (Microsoft::Diagnostics::TimeTriggerInst **)*((_QWORD *)this + 11);
  v4 = (Microsoft::Diagnostics::TimeTriggerInst **)*((_QWORD *)this + 12);
  if ( v3 == v4 )
  {
    v7 = v19;
  }
  else
  {
    v5 = -1;
    while ( 1 )
    {
      pftDueTime.dwLowDateTime = 0;
      v21 = 0;
      Microsoft::Diagnostics::TimeTriggerInst::GetTimeToWakeup(*v3, &v21, (unsigned int *)&pftDueTime);
      if ( !v21 )
        break;
      v6 = v21 + pftDueTime.dwLowDateTime;
      if ( v21 + pftDueTime.dwLowDateTime < v21 )
        v6 = -1;
      if ( v6 < v2 )
        v5 = v6;
      v2 = v5;
      v7 = v19;
      if ( v21 < (unsigned int)v19 )
        v7 = v21;
      LODWORD(v19) = v7;
      v3 += 2;
      if ( v3 == v4 )
        goto LABEL_14;
    }
    v7 = 0;
    LODWORD(v19) = 0;
    v2 = 0;
  }
LABEL_14:
  if ( v27 )
  {
    v8 = _Mtx_unlock(pData);
    if ( v8 )
      std::_Throw_C_error(v8);
    v7 = v19;
  }
  if ( v7 )
  {
    if ( v7 == -1 )
    {
      SetThreadpoolTimer(*(PTP_TIMER *)this, 0LL, 0, 0);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DD6A1, v13, v14, v12, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    else
    {
      msWindowLength = v2 - v7;
      v15 = 32LL;
      if ( v7 > 0x20 )
        v15 = v7;
      LODWORD(v19) = v15;
      v23 = 10000 * v15;
      GetSystemTimeAsFileTime(&pftDueTime);
      *(_QWORD *)&pftDueTime += v23;
      v24 = pftDueTime;
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
      {
        v29 = &v19;
        v30 = v16 + 2;
        v31 = 0;
        p_msWindowLength = &msWindowLength;
        v33 = v16 + 2;
        v34 = 0;
        v35 = &v23;
        v36 = v16 + 6;
        v37 = 0;
        v38 = &v24;
        v39 = v16 + 6;
        v40 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DD6D4, v17, v18, 6u, (EVENT_DATA_DESCRIPTOR *)v28);
      }
      SetThreadpoolTimer(*(PTP_TIMER *)this, &v24, 0, msWindowLength);
    }
  }
  else
  {
    pftDueTime = 0LL;
    SetThreadpoolTimer(*(PTP_TIMER *)this, &pftDueTime, 0, 0);
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DD66D, v10, v11, cData, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
  }
}
