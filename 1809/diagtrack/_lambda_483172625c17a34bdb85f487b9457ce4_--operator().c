/*
 * XREFs of _lambda_483172625c17a34bdb85f487b9457ce4_::operator() @ 0x1800DC5F0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_483172625c17a34bdb85f487b9457ce4___::_ScopeExitFn__lambda_483172625c17a34bdb85f487b9457ce4___ @ 0x1800DBEF4 (wil--details--ScopeExitFn__lambda_483172625c17a34bdb85f487b9457ce4___--_ScopeExitFn__lambda_4831.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void lambda_483172625c17a34bdb85f487b9457ce4_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v0, &unk_1802B01B6, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
