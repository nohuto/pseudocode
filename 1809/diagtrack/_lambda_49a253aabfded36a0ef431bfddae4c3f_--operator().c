/*
 * XREFs of _lambda_49a253aabfded36a0ef431bfddae4c3f_::operator() @ 0x1801B6864
 * Callers:
 *     wil::details::ScopeExitFn__lambda_49a253aabfded36a0ef431bfddae4c3f___::_ScopeExitFn__lambda_49a253aabfded36a0ef431bfddae4c3f___ @ 0x1801B63F4 (wil--details--ScopeExitFn__lambda_49a253aabfded36a0ef431bfddae4c3f___--_ScopeExitFn__lambda_49a2.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18006D938 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall lambda_49a253aabfded36a0ef431bfddae4c3f_::operator()(__int64 a1, void *a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
    TlgWrite(v3, &unk_1802B8EEA, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  wil::details::SetEvent(*(wil::details **)(*(_QWORD *)a1 + 408LL), a2);
}
