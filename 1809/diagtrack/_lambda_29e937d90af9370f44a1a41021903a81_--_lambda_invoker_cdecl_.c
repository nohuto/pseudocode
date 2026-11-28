/*
 * XREFs of _lambda_29e937d90af9370f44a1a41021903a81_::_lambda_invoker_cdecl_ @ 0x18012FDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004B3D4 (--$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@.c)
 */

__int64 __fastcall lambda_29e937d90af9370f44a1a41021903a81_::_lambda_invoker_cdecl_(
        _DWORD *a1,
        int a2,
        __int64 *a3,
        const char *a4)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  __m128i v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 != 1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      382LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      a4);
    __debugbreak();
  }
  v5 = *a3;
  v6 = -1LL;
  v8.m128i_i64[0] = *a3;
  do
    ++v6;
  while ( *(_BYTE *)(v5 + v6) );
  v8.m128i_i64[1] = v6;
  *a1 = Microsoft::Diagnostics::Utils::String::ToIntT<long>(&v8);
  return 0LL;
}
