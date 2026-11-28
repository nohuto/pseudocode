/*
 * XREFs of _lambda_390eee43f7d035e0a957e06b74ca9b57_::operator() @ 0x1800DC588
 * Callers:
 *     wil::details::ScopeExitFn__lambda_390eee43f7d035e0a957e06b74ca9b57___::_ScopeExitFn__lambda_390eee43f7d035e0a957e06b74ca9b57___ @ 0x1800DBE90 (wil--details--ScopeExitFn__lambda_390eee43f7d035e0a957e06b74ca9b57___--_ScopeExitFn__lambda_390e.c)
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHH@Z @ 0x1800DD75C (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void lambda_390eee43f7d035e0a957e06b74ca9b57_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v0, &unk_1802B09EB, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
