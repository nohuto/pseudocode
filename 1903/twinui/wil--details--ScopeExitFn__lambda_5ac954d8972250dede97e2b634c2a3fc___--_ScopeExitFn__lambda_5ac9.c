/*
 * XREFs of wil::details::ScopeExitFn__lambda_5ac954d8972250dede97e2b634c2a3fc___::_ScopeExitFn__lambda_5ac954d8972250dede97e2b634c2a3fc___ @ 0x180306E6C
 * Callers:
 *     __lambda_fc714849e24fb4720baaa20b6c3426cf_::operator()_::_1_::dtor$5 @ 0x180307476 (__lambda_fc714849e24fb4720baaa20b6c3426cf_--operator()_--_1_--dtor$5.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180057940 (-IsPPIEdition@@YA_NXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_5ac954d8972250dede97e2b634c2a3fc___::_ScopeExitFn__lambda_5ac954d8972250dede97e2b634c2a3fc___(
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
        0xD9u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v2);
  }
}
