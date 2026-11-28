/*
 * XREFs of wil::details::ScopeExitFn__lambda_4e4a579d3e2b4e73c1a994d61d500ead___::_ScopeExitFn__lambda_4e4a579d3e2b4e73c1a994d61d500ead___ @ 0x1800884C8
 * Callers:
 *     _Microsoft::Diagnostics::AgentScenarioObjectStorage::DeserializeScenarioObjectFromSql_::_1_::dtor$3 @ 0x18008C340 (_Microsoft--Diagnostics--AgentScenarioObjectStorage--DeserializeScenarioObjectFromS_ea_18008C340.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_4e4a579d3e2b4e73c1a994d61d500ead___::_ScopeExitFn__lambda_4e4a579d3e2b4e73c1a994d61d500ead___(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  int v3; // eax
  _Mtx_t v4; // [rsp+28h] [rbp-20h] BYREF
  char v5; // [rsp+30h] [rbp-18h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = (__int64)*(&xmmword_180345030 + 1);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v4,
      (Microsoft::Diagnostics::AgentManager *)((char *)*(&xmmword_180345030 + 1) + 272));
    std::_Func_class<void,>::_Tidy(v1 + 352, v2);
    if ( v5 )
    {
      v3 = _Mtx_unlock(v4);
      if ( v3 )
        std::_Throw_C_error(v3);
    }
  }
}
