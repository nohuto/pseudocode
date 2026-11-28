/*
 * XREFs of ?GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAHPEAU_FILETIME@@@Z @ 0x1800E3AC0
 * Callers:
 *     UtcApi_GetNextScheduledFireTime @ 0x1801D2A20 (UtcApi_GetNextScheduledFireTime.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetNextWakeupTimeForTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_NAEAK@Z @ 0x1800A0374 (-GetNextWakeupTimeForTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800DA988 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1800DC090 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetNextScheduledFireTime(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        int *a3,
        struct _FILETIME *a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rdx
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  _FILETIME v12; // rax
  __int64 v13; // rdx
  _BYTE v15[4]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v16; // [rsp+34h] [rbp-4Ch] BYREF
  _BYTE v17[16]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h]
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v18 = -2LL;
  SystemTimeAsFileTime[0] = (_FILETIME)60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v17,
    (__int64)this,
    SystemTimeAsFileTime);
  v7 = 0;
  if ( !v17[8] )
  {
    v7 = -2017128405;
    v8 = 1842LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v7);
    goto LABEL_14;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    TlgWrite(v9, &unk_1802B0532, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)SystemTimeAsFileTime);
  if ( !a2 || !a3 || !a4 )
  {
    v7 = -2147024809;
    v8 = 1852LL;
    goto LABEL_13;
  }
  v15[0] = 0;
  v16 = 0;
  SystemTimeAsFileTime[0] = (_FILETIME)a2;
  v12 = (_FILETIME)-1LL;
  do
    ++*(_QWORD *)&v12;
  while ( a2[*(_QWORD *)&v12] );
  SystemTimeAsFileTime[1] = v12;
  Microsoft::Diagnostics::SystemStateManager::GetNextWakeupTimeForTimer(
    xmmword_180344FF0,
    (__int128 *)SystemTimeAsFileTime,
    v15,
    &v16);
  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  v13 = *(_QWORD *)SystemTimeAsFileTime + 10000LL * v16;
  *a3 = v15[0];
  SystemTimeAsFileTime[0] = (_FILETIME)v13;
  *a4 = (struct _FILETIME)v13;
LABEL_14:
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
  return v7;
}
