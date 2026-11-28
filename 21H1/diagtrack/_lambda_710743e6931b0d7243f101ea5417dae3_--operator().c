/*
 * XREFs of _lambda_710743e6931b0d7243f101ea5417dae3_::operator() @ 0x1801F677C
 * Callers:
 *     wil::details::lambda_call__lambda_710743e6931b0d7243f101ea5417dae3___::_lambda_call__lambda_710743e6931b0d7243f101ea5417dae3___ @ 0x1800C5C38 (wil--details--lambda_call__lambda_710743e6931b0d7243f101ea5417dae3___--_lambda_call__lambda_7107.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180162E04 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

void __fastcall lambda_710743e6931b0d7243f101ea5417dae3_::operator()(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  int v3; // eax
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_QWORD *)(*(_QWORD *)a1 + 560LL) )
  {
    v1 = (_QWORD *)(*(_QWORD *)a1 + 544LL);
    v2 = *(_QWORD *)(*(_QWORD *)a1 + 560LL);
    if ( v1[3] >= 8uLL )
      v1 = (_QWORD *)*v1;
    v4.m128i_i64[1] = v2;
    v4.m128i_i64[0] = (__int64)v1;
    v3 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v4);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v3);
  }
}
