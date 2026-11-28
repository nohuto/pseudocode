/*
 * XREFs of ?ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E0250
 * Callers:
 *     UtcApi_ReloadSettings @ 0x1801DB660 (UtcApi_ReloadSettings.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800D0C88 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x1800E3F5C (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
 *     ?unlock@recursive_timed_mutex@std@@QEAAXXZ @ 0x1800E52BC (-unlock@recursive_timed_mutex@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ReloadSettings(Microsoft::Diagnostics::UtcApiManager *this)
{
  unsigned int v2; // ebx
  __int64 v3; // r9
  __int64 v4; // rdx
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp-78h] BYREF
  _Mtx_t v11; // [rsp+38h] [rbp-70h] BYREF
  char v12; // [rsp+40h] [rbp-68h]
  __int64 v13; // [rsp+48h] [rbp-60h]
  _QWORD pData[8]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v13 = -2LL;
  v10 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)&v11,
    (__int64)this + 8,
    &v10);
  if ( !v12 )
  {
    v2 = -2017128405;
    v3 = 2277838891LL;
    v4 = 2273LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v3);
    goto LABEL_9;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    TlgWrite(v5, &unk_1802DE8C3, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  SetEvent(*((HANDLE *)qword_180386358 + 12));
  pData[0] = off_18029AA38;
  pData[7] = pData;
  v8 = Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(
         this,
         *((_QWORD *)this + 61),
         120000LL,
         pData);
  v2 = v8;
  if ( v8 < 0 )
  {
    v3 = (unsigned int)v8;
    v4 = 2286LL;
    goto LABEL_8;
  }
LABEL_9:
  if ( v12 )
    std::recursive_timed_mutex::unlock(v11);
  return v2;
}
