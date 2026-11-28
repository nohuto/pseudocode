/*
 * XREFs of _lambda_6db44cabc34122a3675c3f87f155d6e2_::operator() @ 0x1800CEA14
 * Callers:
 *     wil::details::ScopeExitFn__lambda_6db44cabc34122a3675c3f87f155d6e2___::_ScopeExitFn__lambda_6db44cabc34122a3675c3f87f155d6e2___ @ 0x1800CE61C (wil--details--ScopeExitFn__lambda_6db44cabc34122a3675c3f87f155d6e2___--_ScopeExitFn__lambda_6db4.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CF100 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18006D938 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall lambda_6db44cabc34122a3675c3f87f155d6e2_::operator()(__int64 a1, void *a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
    TlgWrite(v3, &unk_1802AF308, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  wil::details::SetEvent(*(wil::details **)(*(_QWORD *)a1 + 128LL), a2);
}
