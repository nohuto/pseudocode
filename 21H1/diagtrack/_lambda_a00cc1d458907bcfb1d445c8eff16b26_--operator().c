/*
 * XREFs of _lambda_a00cc1d458907bcfb1d445c8eff16b26_::operator() @ 0x1801F67EC
 * Callers:
 *     wil::details::lambda_call__lambda_a00cc1d458907bcfb1d445c8eff16b26___::_lambda_call__lambda_a00cc1d458907bcfb1d445c8eff16b26___ @ 0x1801F667C (wil--details--lambda_call__lambda_a00cc1d458907bcfb1d445c8eff16b26___--_lambda_call__lambda_a00c.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1801F7408 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801077D4 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180162E04 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

void __fastcall lambda_a00cc1d458907bcfb1d445c8eff16b26_::operator()(__int64 a1)
{
  void **v2; // rcx
  _QWORD *v3; // rax
  __int64 v4; // rcx
  int v5; // eax
  __m128i v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(void ***)a1;
  if ( (char *)*v2 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      v2,
      (void *)0xFFFFFFFFFFFFFFFFLL);
  v3 = *(_QWORD **)(a1 + 8);
  v4 = v3[2];
  if ( v3[3] >= 8uLL )
    v3 = (_QWORD *)*v3;
  v6.m128i_i64[1] = v4;
  v6.m128i_i64[0] = (__int64)v3;
  v5 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v6);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4A9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v5);
}
