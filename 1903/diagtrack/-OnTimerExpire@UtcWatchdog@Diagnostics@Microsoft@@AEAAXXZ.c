/*
 * XREFs of ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B5758
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VUtcWatchdog@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVUtcWatchdog@23@@Z @ 0x180023DD8 (--$MethodToTpCallbackAdapterInternal@VUtcWatchdog@Diagnostics@Microsoft@@$1-OnTimerExpire@123@AE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     _alloca_probe @ 0x180023AC0 (_alloca_probe.c)
 *     ??$addressof@$$CBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@YAPEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@0@AEBV10@@Z @ 0x180027808 (--$addressof@$$CBV-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits.c)
 *     wil::details::lambda_call__lambda_ce04b98e9aca1ba4ce16828bbf7629dc___::lambda_call__lambda_ce04b98e9aca1ba4ce16828bbf7629dc___ @ 0x180027F6C (wil--details--lambda_call__lambda_ce04b98e9aca1ba4ce16828bbf7629dc___--lambda_call__lambda_ce04b.c)
 *     wil::details::lambda_call__lambda_ce04b98e9aca1ba4ce16828bbf7629dc___::_lambda_call__lambda_ce04b98e9aca1ba4ce16828bbf7629dc___ @ 0x180028294 (wil--details--lambda_call__lambda_ce04b98e9aca1ba4ce16828bbf7629dc___--_lambda_call__lambda_ce04.c)
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180028A50 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1800292A8 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180029E10 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x18002A4B8 (-IsEtwSessionReceiving@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800B5CDC (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UtcWatchdog::OnTimerExpire(Microsoft::Diagnostics::UtcWatchdog *this)
{
  const void *v2; // rax
  char IsEtwSessionReceiving; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v4[4]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v5[40]; // [rsp+48h] [rbp-B8h] BYREF
  struct _EVENT_TRACE_PROPERTIES v6; // [rsp+70h] [rbp-90h] BYREF

  v4[3] = -2LL;
  memset_0(&v6, 0, 0x1078uLL);
  v6.Wnode.BufferSize = 4216;
  v6.Wnode.Flags = 0x20000;
  v6.LoggerNameOffset = 120;
  v6.LogFileNameOffset = 2168;
  IsEtwSessionReceiving = 0;
  v4[0] = &IsEtwSessionReceiving;
  v4[1] = this;
  v4[2] = &v6;
  v2 = (const void *)std::addressof<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>> const>((__int64)v4);
  wil::details::lambda_call__lambda_ce04b98e9aca1ba4ce16828bbf7629dc___::lambda_call__lambda_ce04b98e9aca1ba4ce16828bbf7629dc___(
    v5,
    v2);
  Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(this, 1);
  if ( !IsDebuggerPresent() || *((_BYTE *)this + 601) )
    Microsoft::Diagnostics::UtcWatchdog::CheckForDynamicTimeout(this);
  if ( (unsigned __int16)(qword_18038139E - 3) > 1u )
  {
    if ( (dword_180381388 & 1) != 0 && !*((_BYTE *)this + 602) )
      IsEtwSessionReceiving = Microsoft::Diagnostics::UtcWatchdog::IsEtwSessionReceiving(this, &v6);
    if ( !IsDebuggerPresent() || *((_BYTE *)this + 601) )
    {
      Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang(this, &v6);
      Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads(this);
    }
  }
  wil::details::lambda_call__lambda_ce04b98e9aca1ba4ce16828bbf7629dc___::_lambda_call__lambda_ce04b98e9aca1ba4ce16828bbf7629dc___((__int64)v5);
}
