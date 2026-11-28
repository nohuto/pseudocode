/*
 * XREFs of wil::details::lambda_call__lambda_d4de5a5d44be9dc07a9db6fc1b56e687___::_lambda_call__lambda_d4de5a5d44be9dc07a9db6fc1b56e687___ @ 0x18010AC88
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$5 @ 0x18011B8A3 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$5.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_d4de5a5d44be9dc07a9db6fc1b56e687___::_lambda_call__lambda_d4de5a5d44be9dc07a9db6fc1b56e687___(
        __int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  _Mtx_t v3; // [rsp+28h] [rbp-20h] BYREF
  char v4; // [rsp+30h] [rbp-18h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = *((_QWORD *)&xmmword_180381350 + 1);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v3,
      *((struct _Mtx_internal_imp_t **)&xmmword_180381350 + 1));
    *(_BYTE *)(v1 + 160) = 0;
    if ( v4 )
    {
      v2 = _Mtx_unlock(v3);
      if ( v2 )
        std::_Throw_C_error(v2);
    }
  }
}
