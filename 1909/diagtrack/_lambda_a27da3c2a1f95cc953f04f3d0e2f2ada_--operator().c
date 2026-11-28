/*
 * XREFs of _lambda_a27da3c2a1f95cc953f04f3d0e2f2ada_::operator() @ 0x1800D3EFC
 * Callers:
 *     wil::details::lambda_call__lambda_a27da3c2a1f95cc953f04f3d0e2f2ada___::_lambda_call__lambda_a27da3c2a1f95cc953f04f3d0e2f2ada___ @ 0x1800D3350 (wil--details--lambda_call__lambda_a27da3c2a1f95cc953f04f3d0e2f2ada___--_lambda_call__lambda_a27d.c)
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHH@Z @ 0x1800D4C38 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

void lambda_a27da3c2a1f95cc953f04f3d0e2f2ada_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v0, &unk_1802DED8E, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
