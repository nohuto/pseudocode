/*
 * XREFs of _lambda_f23b1dd2873eb03b6ec0e23081a91657_::operator() @ 0x1800CC90C
 * Callers:
 *     wil::details::lambda_call__lambda_f23b1dd2873eb03b6ec0e23081a91657___::_lambda_call__lambda_f23b1dd2873eb03b6ec0e23081a91657___ @ 0x1800CBDF0 (wil--details--lambda_call__lambda_f23b1dd2873eb03b6ec0e23081a91657___--_lambda_call__lambda_f23b.c)
 *     ?GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAUtagDIAGTRACK_TRACE_INFORMATION@@@Z @ 0x1800D53F4 (-GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PE.c)
 *     ?GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1800D6290 (-GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@QEBAJW4__MIDL_UtcApiStructures_0002@@PEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

void lambda_f23b1dd2873eb03b6ec0e23081a91657_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v0, &unk_1802D7F20, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
