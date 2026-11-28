/*
 * XREFs of wil::details::ScopeExitFn__lambda_bf7994b5751ff393166c993a3c773075___::_ScopeExitFn__lambda_bf7994b5751ff393166c993a3c773075___ @ 0x180306EC0
 * Callers:
 *     __lambda_fc714849e24fb4720baaa20b6c3426cf_::operator()_::_1_::dtor$3 @ 0x18030745E (__lambda_fc714849e24fb4720baaa20b6c3426cf_--operator()_--_1_--dtor$3.c)
 *     __lambda_fc714849e24fb4720baaa20b6c3426cf_::operator()_::_1_::dtor$4 @ 0x18030746A (__lambda_fc714849e24fb4720baaa20b6c3426cf_--operator()_--_1_--dtor$4.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_bf7994b5751ff393166c993a3c773075___::_ScopeExitFn__lambda_bf7994b5751ff393166c993a3c773075___(
        unsigned __int16 *a1)
{
  int v1; // edx
  const char *v2; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 2) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 2) = 0;
    if ( !UnregisterHotKey(0LL, v1) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0xD9u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v2);
  }
}
