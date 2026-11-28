/*
 * XREFs of wil::details::ScopeExitFn__lambda_ee44c70a7b21cef024b22ca11a850aa7___::_ScopeExitFn__lambda_ee44c70a7b21cef024b22ca11a850aa7___ @ 0x1802E6A4C
 * Callers:
 *     __lambda_f0ae0bd90fb78d88611395042d864ef5_::operator()_::_1_::dtor$5 @ 0x1802E71F7 (__lambda_f0ae0bd90fb78d88611395042d864ef5_--operator()_--_1_--dtor$5.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180049094 (-IsPPIEdition@@YA_NXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180166C50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_ee44c70a7b21cef024b22ca11a850aa7___::_ScopeExitFn__lambda_ee44c70a7b21cef024b22ca11a850aa7___(
        unsigned __int16 *a1)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 2) )
  {
    *((_BYTE *)a1 + 2) = 0;
    if ( !IsPPIEdition() && !UnregisterHotKey(0LL, *a1) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xE0,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v2);
  }
}
