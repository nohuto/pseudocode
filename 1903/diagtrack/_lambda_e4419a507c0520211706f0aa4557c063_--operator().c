/*
 * XREFs of _lambda_e4419a507c0520211706f0aa4557c063_::operator() @ 0x18003844C
 * Callers:
 *     wil::details::lambda_call__lambda_e4419a507c0520211706f0aa4557c063___::_lambda_call__lambda_e4419a507c0520211706f0aa4557c063___ @ 0x180037A5C (wil--details--lambda_call__lambda_e4419a507c0520211706f0aa4557c063___--_lambda_call__lambda_e441.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18003A63C (-StandaloneAgentMain@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

void lambda_e4419a507c0520211706f0aa4557c063_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  __int64 v3; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  if ( hProvider > 3u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    {
      v3 = *(_QWORD *)&v2->Data1;
      v7 = 0;
      v5 = v3;
      v6 = 4;
      TlgWrite(v0, &unk_1802D1FB3, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
