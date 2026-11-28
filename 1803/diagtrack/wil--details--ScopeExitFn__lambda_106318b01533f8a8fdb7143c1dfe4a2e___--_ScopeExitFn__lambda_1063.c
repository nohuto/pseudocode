/*
 * XREFs of wil::details::ScopeExitFn__lambda_106318b01533f8a8fdb7143c1dfe4a2e___::_ScopeExitFn__lambda_106318b01533f8a8fdb7143c1dfe4a2e___ @ 0x180010250
 * Callers:
 *     ?CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800B7EE8 (-CheckRpcCallerIsAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_106318b01533f8a8fdb7143c1dfe4a2e___::_ScopeExitFn__lambda_106318b01533f8a8fdb7143c1dfe4a2e___(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( RpcRevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xD68,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v1);
      __debugbreak();
    }
  }
}
