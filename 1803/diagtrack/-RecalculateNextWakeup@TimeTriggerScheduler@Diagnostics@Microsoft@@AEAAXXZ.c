/*
 * XREFs of ?RecalculateNextWakeup@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011B06C
 * Callers:
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011AC9C (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18011B35C (-Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VTimeTriggerInst@D.c)
 *     ?Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18011B4F0 (-Unschedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z @ 0x180172AE8 (-GetTimeToWakeup@TimeTriggerInst@Diagnostics@Microsoft@@QEBAXAEAK0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TimeTriggerScheduler::RecalculateNextWakeup(
        Microsoft::Diagnostics::TimeTriggerScheduler *this)
{
  unsigned int v2; // esi
  Microsoft::Diagnostics::TimeTriggerInst **v3; // r14
  Microsoft::Diagnostics::TimeTriggerInst **v4; // r15
  int v5; // edi
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  int v8; // eax
  const GUID *v9; // r8
  const GUID *v10; // r9
  const GUID *v11; // r8
  const GUID *v12; // r9
  __int64 v13; // rax
  const GUID *v14; // r8
  const GUID *v15; // r9
  __int64 v16; // [rsp+38h] [rbp-89h] BYREF
  _FILETIME pftDueTime; // [rsp+40h] [rbp-81h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-79h] BYREF
  DWORD msWindowLength; // [rsp+4Ch] [rbp-75h] BYREF
  __int64 v20; // [rsp+50h] [rbp-71h] BYREF
  _FILETIME v21; // [rsp+58h] [rbp-69h] BYREF
  __int64 v22; // [rsp+60h] [rbp-61h]
  _Mtx_t pData; // [rsp+68h] [rbp-59h] BYREF
  char v24; // [rsp+70h] [rbp-51h]
  _BYTE v25[32]; // [rsp+88h] [rbp-39h] BYREF
  __int64 *v26; // [rsp+A8h] [rbp-19h]
  int v27; // [rsp+B0h] [rbp-11h]
  int v28; // [rsp+B4h] [rbp-Dh]
  DWORD *p_msWindowLength; // [rsp+B8h] [rbp-9h]
  int v30; // [rsp+C0h] [rbp-1h]
  int v31; // [rsp+C4h] [rbp+3h]
  __int64 *v32; // [rsp+C8h] [rbp+7h]
  int v33; // [rsp+D0h] [rbp+Fh]
  int v34; // [rsp+D4h] [rbp+13h]
  _FILETIME *v35; // [rsp+D8h] [rbp+17h]
  int v36; // [rsp+E0h] [rbp+1Fh]
  int v37; // [rsp+E4h] [rbp+23h]

  v22 = -2LL;
  v2 = -1;
  LODWORD(v16) = -1;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&pData,
    (Microsoft::Diagnostics::TimeTriggerScheduler *)((char *)this + 8));
  v3 = (Microsoft::Diagnostics::TimeTriggerInst **)*((_QWORD *)this + 11);
  v4 = (Microsoft::Diagnostics::TimeTriggerInst **)*((_QWORD *)this + 12);
  if ( v3 == v4 )
  {
    v7 = v16;
  }
  else
  {
    v5 = -1;
    while ( 1 )
    {
      pftDueTime.dwLowDateTime = 0;
      v18 = 0;
      Microsoft::Diagnostics::TimeTriggerInst::GetTimeToWakeup(*v3, &v18, (unsigned int *)&pftDueTime);
      if ( !v18 )
        break;
      v6 = v18 + pftDueTime.dwLowDateTime;
      if ( v18 + pftDueTime.dwLowDateTime < v18 )
        v6 = -1;
      if ( v6 < v2 )
        v5 = v6;
      v2 = v5;
      v7 = v16;
      if ( v18 < (unsigned int)v16 )
        v7 = v18;
      LODWORD(v16) = v7;
      v3 += 2;
      if ( v3 == v4 )
        goto LABEL_14;
    }
    v7 = 0;
    LODWORD(v16) = 0;
    v2 = 0;
  }
LABEL_14:
  if ( v24 )
  {
    v8 = _Mtx_unlock(pData);
    if ( v8 )
      std::_Throw_C_error(v8);
    v7 = v16;
  }
  if ( v7 )
  {
    if ( v7 == -1 )
    {
      SetThreadpoolTimer(*(PTP_TIMER *)this, 0LL, 0, 0);
      if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 2) != 0 && (qword_1802D0108 & 2) == qword_1802D0108 )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023365A, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    else
    {
      msWindowLength = v2 - v7;
      v13 = 32LL;
      if ( v7 > 0x20 )
        v13 = v7;
      LODWORD(v16) = v13;
      v20 = 10000 * v13;
      GetSystemTimeAsFileTime(&pftDueTime);
      *(_QWORD *)&pftDueTime += v20;
      v21 = pftDueTime;
      if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 2) != 0 && (qword_1802D0108 & 2) == qword_1802D0108 )
      {
        v26 = &v16;
        v27 = 4;
        v28 = 0;
        p_msWindowLength = &msWindowLength;
        v30 = 4;
        v31 = 0;
        v32 = &v20;
        v33 = 8;
        v34 = 0;
        v35 = &v21;
        v36 = 8;
        v37 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233599, v14, v15, 6u, (EVENT_DATA_DESCRIPTOR *)v25);
      }
      SetThreadpoolTimer(*(PTP_TIMER *)this, &v21, 0, msWindowLength);
    }
  }
  else
  {
    pftDueTime = 0LL;
    SetThreadpoolTimer(*(PTP_TIMER *)this, &pftDueTime, 0, 0);
    if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 2) != 0 && (qword_1802D0108 & 2) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233626, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
}
