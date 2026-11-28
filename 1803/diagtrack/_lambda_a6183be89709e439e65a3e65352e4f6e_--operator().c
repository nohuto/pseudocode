/*
 * XREFs of _lambda_a6183be89709e439e65a3e65352e4f6e_::operator() @ 0x1800350F8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_a6183be89709e439e65a3e65352e4f6e___::_ScopeExitFn__lambda_a6183be89709e439e65a3e65352e4f6e___ @ 0x1800349C0 (wil--details--ScopeExitFn__lambda_a6183be89709e439e65a3e65352e4f6e___--_ScopeExitFn__lambda_a618.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x180036EF0 (-StandaloneAgentMain@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

int __fastcall lambda_a6183be89709e439e65a3e65352e4f6e_::operator()(
        __int64 *a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v4; // rax
  __int64 v5; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]

  if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 0x10) != 0 )
  {
    v4 = qword_1802D0108 & 0x10;
    if ( v4 == qword_1802D0108 )
    {
      v5 = *a1;
      v10 = 0;
      v8 = v5;
      v9 = 4;
      LODWORD(v4) = TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_180229DD2,
                      a3,
                      a4,
                      3u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v4;
}
