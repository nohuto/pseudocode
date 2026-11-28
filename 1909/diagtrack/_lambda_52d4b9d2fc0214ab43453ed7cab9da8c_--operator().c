/*
 * XREFs of _lambda_52d4b9d2fc0214ab43453ed7cab9da8c_::operator() @ 0x1801BE8E4
 * Callers:
 *     wil::details::lambda_call__lambda_52d4b9d2fc0214ab43453ed7cab9da8c___::_lambda_call__lambda_52d4b9d2fc0214ab43453ed7cab9da8c___ @ 0x1801BE518 (wil--details--lambda_call__lambda_52d4b9d2fc0214ab43453ed7cab9da8c___--_lambda_call__lambda_52d4.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180055A1C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall lambda_52d4b9d2fc0214ab43453ed7cab9da8c_::operator()(__int64 a1, void *a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
    TlgWrite(v3, &unk_1802E7D18, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  wil::details::SetEvent(*(wil::details **)(*(_QWORD *)a1 + 408LL), a2);
}
