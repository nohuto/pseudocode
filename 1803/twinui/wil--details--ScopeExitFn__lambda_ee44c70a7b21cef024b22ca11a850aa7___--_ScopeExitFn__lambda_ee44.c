/*
 * XREFs of wil::details::ScopeExitFn__lambda_ee44c70a7b21cef024b22ca11a850aa7___::_ScopeExitFn__lambda_ee44c70a7b21cef024b22ca11a850aa7___ @ 0x18027F644
 * Callers:
 *     __lambda_f0ae0bd90fb78d88611395042d864ef5_::operator()_::_1_::dtor$5 @ 0x18027FD3B (__lambda_f0ae0bd90fb78d88611395042d864ef5_--operator()_--_1_--dtor$5.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18012B3A0 (-IsPPIEdition@@YA_NXZ.c)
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
