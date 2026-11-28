/*
 * XREFs of _lambda_ae5ca48bd7d47744b4dcf508bffe836d_::operator() @ 0x1801F4B90
 * Callers:
 *     wil::details::lambda_call__lambda_ae5ca48bd7d47744b4dcf508bffe836d___::_lambda_call__lambda_ae5ca48bd7d47744b4dcf508bffe836d___ @ 0x1801F466C (wil--details--lambda_call__lambda_ae5ca48bd7d47744b4dcf508bffe836d___--_lambda_call__lambda_ae5c.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801540F4 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

void __fastcall lambda_ae5ca48bd7d47744b4dcf508bffe836d_::operator()(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  int v3; // eax
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *(_QWORD **)a1;
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  if ( v2 )
  {
    if ( v1[3] >= 8uLL )
      v1 = (_QWORD *)*v1;
    v4.m128i_i64[1] = v2;
    v4.m128i_i64[0] = (__int64)v1;
    v3 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v4);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x76C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v3);
  }
}
