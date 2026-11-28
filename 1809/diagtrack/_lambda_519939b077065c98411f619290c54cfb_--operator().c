/*
 * XREFs of _lambda_519939b077065c98411f619290c54cfb_::operator() @ 0x1800DC6C0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_519939b077065c98411f619290c54cfb___::_ScopeExitFn__lambda_519939b077065c98411f619290c54cfb___ @ 0x1800DBF34 (wil--details--ScopeExitFn__lambda_519939b077065c98411f619290c54cfb___--_ScopeExitFn__lambda_5199.c)
 *     ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1800E2484 (-ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void lambda_519939b077065c98411f619290c54cfb_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v0, &unk_1802B07A7, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
