/*
 * XREFs of ?GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAHPEAU_FILETIME@@@Z @ 0x1800BD544
 * Callers:
 *     UtcApi_GetNextScheduledFireTime @ 0x18017D940 (UtcApi_GetNextScheduledFireTime.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetNextWakeupTimeForTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NAEAK@Z @ 0x180087784 (-GetNextWakeupTimeForTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800B6598 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800B71C0 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetNextScheduledFireTime(
        Microsoft::Diagnostics::UtcApiManager *this,
        unsigned __int16 *a2,
        int *a3,
        struct _FILETIME *a4)
{
  const GUID *v7; // r8
  const GUID *v8; // r9
  unsigned int v9; // ebx
  __int64 v10; // rdx
  _FILETIME v11; // rdx
  _BYTE v13[8]; // [rsp+30h] [rbp-29h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-21h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v16[16]; // [rsp+48h] [rbp-11h] BYREF
  __int64 v17; // [rsp+58h] [rbp-1h]
  char pData[32]; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v17 = -2LL;
  SystemTimeAsFileTime = (_FILETIME)60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v16,
    (__int64)this,
    &SystemTimeAsFileTime);
  v9 = 0;
  if ( !v16[8] )
  {
    v9 = -2017128405;
    v10 = 1826LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v9);
    goto LABEL_13;
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022F0C6, v7, v8, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( !a2 || !a3 || !a4 )
  {
    v9 = -2147024809;
    v10 = 1836LL;
    goto LABEL_12;
  }
  v13[0] = 0;
  v15 = 0;
  std::wstring::wstring(pData, a2);
  Microsoft::Diagnostics::SystemStateManager::GetNextWakeupTimeForTimer(
    *((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888 + 1),
    (__int64)pData,
    v13,
    &v15);
  std::wstring::_Tidy_deallocate((__int64)pData);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v11 = (_FILETIME)(*(_QWORD *)&SystemTimeAsFileTime + 10000LL * v15);
  *a3 = v13[0];
  SystemTimeAsFileTime = v11;
  *a4 = v11;
LABEL_13:
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v16);
  return v9;
}
