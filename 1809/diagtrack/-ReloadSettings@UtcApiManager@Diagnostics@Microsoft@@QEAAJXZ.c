/*
 * XREFs of ?ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E6464
 * Callers:
 *     UtcApi_ReloadSettings @ 0x1801D30A0 (UtcApi_ReloadSettings.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800DA988 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1800EA550 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800EA5F0 (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ReloadSettings(wil **this)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  unsigned int v7; // r8d
  __int64 v9; // [rsp+30h] [rbp-58h] BYREF
  _Mtx_t v10; // [rsp+38h] [rbp-50h] BYREF
  char v11; // [rsp+40h] [rbp-48h]
  __int64 v12; // [rsp+48h] [rbp-40h]
  _BYTE pData[32]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v12 = -2LL;
  v9 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)&v10,
    (__int64)this,
    &v9);
  if ( v11 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v4, &unk_1802B0568, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    SetEvent(*((HANDLE *)qword_180344F58 + 12));
    if ( wil::handle_wait(this[61], (void *)0x1D4C0, v7) )
    {
      v2 = 0;
      goto LABEL_10;
    }
    v2 = -2017128407;
    v3 = 1830LL;
  }
  else
  {
    v2 = -2017128405;
    v3 = 1813LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v2);
LABEL_10:
  if ( v11 )
    std::recursive_timed_mutex::unlock(v10);
  return v2;
}
