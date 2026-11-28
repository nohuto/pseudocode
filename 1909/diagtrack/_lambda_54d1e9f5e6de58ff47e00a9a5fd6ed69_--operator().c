/*
 * XREFs of _lambda_54d1e9f5e6de58ff47e00a9a5fd6ed69_::operator() @ 0x1800C26B0
 * Callers:
 *     wil::details::lambda_call__lambda_54d1e9f5e6de58ff47e00a9a5fd6ed69___::_lambda_call__lambda_54d1e9f5e6de58ff47e00a9a5fd6ed69___ @ 0x1800C22A8 (wil--details--lambda_call__lambda_54d1e9f5e6de58ff47e00a9a5fd6ed69___--_lambda_call__lambda_54d1.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C2D20 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180055A1C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall lambda_54d1e9f5e6de58ff47e00a9a5fd6ed69_::operator()(__int64 a1, void *a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
    TlgWrite(v3, &unk_1802DD55F, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  wil::details::SetEvent(*(wil::details **)(*(_QWORD *)a1 + 144LL), a2);
}
