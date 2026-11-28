/*
 * XREFs of ?ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800BF434
 * Callers:
 *     UtcApi_ReloadSettings @ 0x18017DF10 (UtcApi_ReloadSettings.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800B6598 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800C2A20 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800C2A60 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ReloadSettings(wil **this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // r8d
  __int64 v8; // [rsp+30h] [rbp-58h] BYREF
  _Mtx_t v9; // [rsp+38h] [rbp-50h] BYREF
  char v10; // [rsp+40h] [rbp-48h]
  __int64 v11; // [rsp+48h] [rbp-40h]
  _BYTE pData[32]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v11 = -2LL;
  v8 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)&v9,
    (__int64)this,
    &v8);
  if ( v10 )
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022F09A, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    SetEvent(*((HANDLE *)xmmword_1802D67F8 + 13));
    if ( wil::handle_wait(this[61], (void *)0x1D4C0, v6) )
    {
      v4 = 0;
      goto LABEL_11;
    }
    v4 = -2017128407;
    v5 = 1814LL;
  }
  else
  {
    v4 = -2017128405;
    v5 = 1797LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v4);
LABEL_11:
  if ( v10 )
    std::recursive_timed_mutex::unlock(v9);
  return v4;
}
