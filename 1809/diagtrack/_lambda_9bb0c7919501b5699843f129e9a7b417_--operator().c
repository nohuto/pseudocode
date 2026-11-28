/*
 * XREFs of _lambda_9bb0c7919501b5699843f129e9a7b417_::operator() @ 0x1800DC7B8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_9bb0c7919501b5699843f129e9a7b417___::_ScopeExitFn__lambda_9bb0c7919501b5699843f129e9a7b417___ @ 0x1800DBF74 (wil--details--ScopeExitFn__lambda_9bb0c7919501b5699843f129e9a7b417___--_ScopeExitFn__lambda_9bb0.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void lambda_9bb0c7919501b5699843f129e9a7b417_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v0, &unk_1802B08F0, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
