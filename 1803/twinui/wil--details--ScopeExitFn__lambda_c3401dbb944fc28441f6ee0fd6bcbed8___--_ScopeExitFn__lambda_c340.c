/*
 * XREFs of wil::details::ScopeExitFn__lambda_c3401dbb944fc28441f6ee0fd6bcbed8___::_ScopeExitFn__lambda_c3401dbb944fc28441f6ee0fd6bcbed8___ @ 0x18027F60C
 * Callers:
 *     __lambda_f0ae0bd90fb78d88611395042d864ef5_::operator()_::_1_::dtor$3 @ 0x18027FD23 (__lambda_f0ae0bd90fb78d88611395042d864ef5_--operator()_--_1_--dtor$3.c)
 *     __lambda_f0ae0bd90fb78d88611395042d864ef5_::operator()_::_1_::dtor$4 @ 0x18027FD2F (__lambda_f0ae0bd90fb78d88611395042d864ef5_--operator()_--_1_--dtor$4.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180112F80 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_c3401dbb944fc28441f6ee0fd6bcbed8___::_ScopeExitFn__lambda_c3401dbb944fc28441f6ee0fd6bcbed8___(
        unsigned __int16 *a1)
{
  int v1; // edx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 2) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 2) = 0;
    if ( !UnregisterHotKey(0LL, v1) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xE0,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v2);
  }
}
