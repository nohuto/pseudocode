/*
 * XREFs of _lambda_9c5daffc7102b04c1fa94615ea69fd28_::operator() @ 0x1800CC974
 * Callers:
 *     wil::details::lambda_call__lambda_9c5daffc7102b04c1fa94615ea69fd28___::_lambda_call__lambda_9c5daffc7102b04c1fa94615ea69fd28___ @ 0x1800CBE10 (wil--details--lambda_call__lambda_9c5daffc7102b04c1fa94615ea69fd28___--_lambda_call__lambda_9c5d.c)
 *     ?IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0005@@@Z @ 0x1800D7D58 (-IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDI.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

void lambda_9c5daffc7102b04c1fa94615ea69fd28_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v0, &unk_1802D7FB5, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
