/*
 * XREFs of _lambda_60ba75266b07a83c41e08948afd97cde_::operator() @ 0x1800D3BB0
 * Callers:
 *     wil::details::lambda_call__lambda_60ba75266b07a83c41e08948afd97cde___::_lambda_call__lambda_60ba75266b07a83c41e08948afd97cde___ @ 0x1800D3254 (wil--details--lambda_call__lambda_60ba75266b07a83c41e08948afd97cde___--_lambda_call__lambda_60ba.c)
 *     ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z @ 0x1800E38D8 (-TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WEHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

void lambda_60ba75266b07a83c41e08948afd97cde_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v0, &unk_1802DE511, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
