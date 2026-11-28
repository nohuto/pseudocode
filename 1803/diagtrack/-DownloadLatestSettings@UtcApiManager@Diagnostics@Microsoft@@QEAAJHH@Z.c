/*
 * XREFs of ?DownloadLatestSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJHH@Z @ 0x1800B8308
 * Callers:
 *     UtcApi_DownloadLatestSettings @ 0x18017CCD0 (UtcApi_DownloadLatestSettings.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800872F8 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180087440 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800B6598 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800B8AAC (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800BF620 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800C2A20 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800C2A60 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettings(wil::details **this, int a2, int a3)
{
  const GUID *v4; // r9
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rdx
  unsigned int v10; // r8d
  __int64 v12; // [rsp+30h] [rbp-29h] BYREF
  _Mtx_t v13; // [rsp+38h] [rbp-21h] BYREF
  char v14; // [rsp+40h] [rbp-19h]
  __int64 v15; // [rsp+48h] [rbp-11h]
  _BYTE pData[32]; // [rsp+50h] [rbp-9h] BYREF
  int *v17; // [rsp+70h] [rbp+17h]
  __int64 v18; // [rsp+78h] [rbp+1Fh]
  int *v19; // [rsp+80h] [rbp+27h]
  __int64 v20; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  int v22; // [rsp+C8h] [rbp+6Fh] BYREF
  int v23; // [rsp+D0h] [rbp+77h] BYREF

  v23 = a3;
  v22 = a2;
  v15 = -2LL;
  v12 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)&v13,
    (__int64)this,
    &v12);
  if ( !v14 )
  {
    v5 = -2017128405;
    v6 = 1731LL;
    goto LABEL_23;
  }
  v7 = 4LL;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
  {
    v17 = &v22;
    v18 = 4LL;
    v19 = &v23;
    v20 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022F13A, (LPCGUID)0x2000, v4, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !v22 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1802D6888 + 1, 0LL, 0LL) )
    {
      v8 = 21LL;
      v9 = 1746LL;
LABEL_17:
      v5 = wil::details::in1diag3::Return_Win32(
             retaddr,
             v9,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)v8);
      goto LABEL_24;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                                           + 1)) )
    {
      v8 = 1222LL;
      v9 = 1752LL;
      goto LABEL_17;
    }
  }
  if ( !v23 )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1802D6888 + 1, 0LL, 0LL) )
    {
      v8 = 21LL;
      v9 = 1761LL;
      goto LABEL_17;
    }
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                                      + 1)) )
    {
      v8 = 639LL;
      v9 = 1767LL;
      goto LABEL_17;
    }
  }
  wil::details::ResetEvent(this[61], (void *)v7);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67E0, 0LL, 0LL) )
    Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(xmmword_1802D67E0, 1, 1);
  if ( wil::handle_wait(this[61], (void *)0x1D4C0, v10) )
  {
    v5 = 0;
    goto LABEL_24;
  }
  v5 = -2017128407;
  v6 = 1785LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v5);
LABEL_24:
  if ( v14 )
    std::recursive_timed_mutex::unlock(v13);
  return v5;
}
