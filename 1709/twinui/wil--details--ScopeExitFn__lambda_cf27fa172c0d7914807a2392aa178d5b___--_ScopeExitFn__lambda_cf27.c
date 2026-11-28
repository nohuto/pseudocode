/*
 * XREFs of wil::details::ScopeExitFn__lambda_cf27fa172c0d7914807a2392aa178d5b___::_ScopeExitFn__lambda_cf27fa172c0d7914807a2392aa178d5b___ @ 0x18033C2CC
 * Callers:
 *     __lambda_6ad9ff8817445a9ff998089f86ae55cb_::operator()_::_1_::dtor$3 @ 0x18033CA70 (__lambda_6ad9ff8817445a9ff998089f86ae55cb_--operator()_--_1_--dtor$3.c)
 *     __lambda_6ad9ff8817445a9ff998089f86ae55cb_::operator()_::_1_::dtor$4 @ 0x18033CA7C (__lambda_6ad9ff8817445a9ff998089f86ae55cb_--operator()_--_1_--dtor$4.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800F6A54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_cf27fa172c0d7914807a2392aa178d5b___::_ScopeExitFn__lambda_cf27fa172c0d7914807a2392aa178d5b___(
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
        0xC2u,
        "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v2);
  }
}
