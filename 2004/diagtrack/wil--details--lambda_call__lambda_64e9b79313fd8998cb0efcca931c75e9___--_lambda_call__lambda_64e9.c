/*
 * XREFs of wil::details::lambda_call__lambda_64e9b79313fd8998cb0efcca931c75e9___::_lambda_call__lambda_64e9b79313fd8998cb0efcca931c75e9___ @ 0x180234BF4
 * Callers:
 *     ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180235F14 (-GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 *     _Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken_::_1_::dtor$0 @ 0x1802C4460 (_Microsoft--Diagnostics--ApiServer--GetRpcImpersonationToken_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_64e9b79313fd8998cb0efcca931c75e9___::_lambda_call__lambda_64e9b79313fd8998cb0efcca931c75e9___(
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
        (void *)0x172,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
        v1);
      JUMPOUT(0x180234C2ELL);
    }
  }
}
