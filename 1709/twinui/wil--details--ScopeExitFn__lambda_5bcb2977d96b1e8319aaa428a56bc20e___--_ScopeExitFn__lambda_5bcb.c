/*
 * XREFs of wil::details::ScopeExitFn__lambda_5bcb2977d96b1e8319aaa428a56bc20e___::_ScopeExitFn__lambda_5bcb2977d96b1e8319aaa428a56bc20e___ @ 0x18033C284
 * Callers:
 *     __lambda_6ad9ff8817445a9ff998089f86ae55cb_::operator()_::_1_::dtor$5 @ 0x18033CA88 (__lambda_6ad9ff8817445a9ff998089f86ae55cb_--operator()_--_1_--dtor$5.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180028768 (-IsPPIEdition@@YA_NXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_5bcb2977d96b1e8319aaa428a56bc20e___::_ScopeExitFn__lambda_5bcb2977d96b1e8319aaa428a56bc20e___(
        unsigned __int16 *a1)
{
  const char *v2; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 2) )
  {
    *((_BYTE *)a1 + 2) = 0;
    if ( !IsPPIEdition() && !UnregisterHotKey(0LL, *a1) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0xC2u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v2);
  }
}
