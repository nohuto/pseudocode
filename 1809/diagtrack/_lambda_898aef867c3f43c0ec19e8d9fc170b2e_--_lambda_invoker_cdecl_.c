/*
 * XREFs of _lambda_898aef867c3f43c0ec19e8d9fc170b2e_::_lambda_invoker_cdecl_ @ 0x18004AE80
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004B3D4 (--$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@.c)
 */

__int64 __fastcall lambda_898aef867c3f43c0ec19e8d9fc170b2e_::_lambda_invoker_cdecl_(
        _DWORD *a1,
        int a2,
        __int64 *a3,
        const char *a4)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 != 1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      404LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      a4);
    __debugbreak();
  }
  v5 = *a3;
  v6 = -1LL;
  v8[0] = *a3;
  do
    ++v6;
  while ( *(_BYTE *)(v5 + v6) );
  v8[1] = v6;
  *a1 = Microsoft::Diagnostics::Utils::String::ToIntT<long>(v8);
  return 0LL;
}
