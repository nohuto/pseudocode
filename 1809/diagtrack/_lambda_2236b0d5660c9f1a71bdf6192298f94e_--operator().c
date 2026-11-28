/*
 * XREFs of _lambda_2236b0d5660c9f1a71bdf6192298f94e_::operator() @ 0x18001F5D4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_2236b0d5660c9f1a71bdf6192298f94e___::_ScopeExitFn__lambda_2236b0d5660c9f1a71bdf6192298f94e___ @ 0x18001F3BC (wil--details--ScopeExitFn__lambda_2236b0d5660c9f1a71bdf6192298f94e___--_ScopeExitFn__lambda_2236.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void lambda_2236b0d5660c9f1a71bdf6192298f94e_::operator()()
{
  const WCHAR **v0; // r9
  const WCHAR *v1; // rdx
  LPCGUID v2; // r8
  LPCGUID v3; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    v1 = *v0;
    if ( *((_QWORD *)*v0 + 3) >= 8uLL )
      v1 = *(const WCHAR **)v1;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v5, v1);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B0325, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
