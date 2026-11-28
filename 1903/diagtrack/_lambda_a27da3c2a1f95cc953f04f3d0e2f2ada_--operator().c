/*
 * XREFs of _lambda_a27da3c2a1f95cc953f04f3d0e2f2ada_::operator() @ 0x1800CC9DC
 * Callers:
 *     wil::details::lambda_call__lambda_a27da3c2a1f95cc953f04f3d0e2f2ada___::_lambda_call__lambda_a27da3c2a1f95cc953f04f3d0e2f2ada___ @ 0x1800CBE30 (wil--details--lambda_call__lambda_a27da3c2a1f95cc953f04f3d0e2f2ada___--_lambda_call__lambda_a27d.c)
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHH@Z @ 0x1800CD748 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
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
      TlgWrite(v0, &unk_1802D80FE, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
