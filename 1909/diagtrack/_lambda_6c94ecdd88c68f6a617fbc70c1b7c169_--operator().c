/*
 * XREFs of _lambda_6c94ecdd88c68f6a617fbc70c1b7c169_::operator() @ 0x1800D3C18
 * Callers:
 *     wil::details::lambda_call__lambda_6c94ecdd88c68f6a617fbc70c1b7c169___::_lambda_call__lambda_6c94ecdd88c68f6a617fbc70c1b7c169___ @ 0x1800D32B0 (wil--details--lambda_call__lambda_6c94ecdd88c68f6a617fbc70c1b7c169___--_lambda_call__lambda_6c94.c)
 *     ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1800DC2AC (-ForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

void lambda_6c94ecdd88c68f6a617fbc70c1b7c169_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v0, &unk_1802DEB31, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
