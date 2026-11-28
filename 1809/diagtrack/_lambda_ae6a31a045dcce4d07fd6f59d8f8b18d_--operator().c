/*
 * XREFs of _lambda_ae6a31a045dcce4d07fd6f59d8f8b18d_::operator() @ 0x1800DC970
 * Callers:
 *     wil::details::ScopeExitFn__lambda_ae6a31a045dcce4d07fd6f59d8f8b18d___::_ScopeExitFn__lambda_ae6a31a045dcce4d07fd6f59d8f8b18d___ @ 0x1800DBF94 (wil--details--ScopeExitFn__lambda_ae6a31a045dcce4d07fd6f59d8f8b18d___--_ScopeExitFn__lambda_ae6a.c)
 *     ?IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0005@@@Z @ 0x1800E5124 (-IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDI.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void lambda_ae6a31a045dcce4d07fd6f59d8f8b18d_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v0, &unk_1802B0891, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
