/*
 * XREFs of wil::details::lambda_call__lambda_4e4a579d3e2b4e73c1a994d61d500ead___::_lambda_call__lambda_4e4a579d3e2b4e73c1a994d61d500ead___ @ 0x18007D188
 * Callers:
 *     _Microsoft::Diagnostics::AgentScenarioObjectStorage::DeserializeScenarioObjectFromSql_::_1_::dtor$3 @ 0x180080ADA (_Microsoft--Diagnostics--AgentScenarioObjectStorage--DeserializeScenarioObjectFromS_ea_180080ADA.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180056E44 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_4e4a579d3e2b4e73c1a994d61d500ead___::_lambda_call__lambda_4e4a579d3e2b4e73c1a994d61d500ead___(
        __int64 a1)
{
  Microsoft::Diagnostics::Agent *v1; // rbx
  __int64 v2; // rdx
  int v3; // eax
  _Mtx_t v4; // [rsp+28h] [rbp-20h] BYREF
  char v5; // [rsp+30h] [rbp-18h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = xmmword_180386430;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v4,
      (Microsoft::Diagnostics::Agent *)((char *)xmmword_180386430 + 288));
    std::_Func_class<void,>::_Tidy((__int64)v1 + 368, v2);
    if ( v5 )
    {
      v3 = _Mtx_unlock(v4);
      if ( v3 )
        std::_Throw_C_error(v3);
    }
  }
}
