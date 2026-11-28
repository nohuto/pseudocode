/*
 * XREFs of wil::details::ScopeExitFn__lambda_ef0e975561d06bd341234991efed8893___::_ScopeExitFn__lambda_ef0e975561d06bd341234991efed8893___ @ 0x18001F510
 * Callers:
 *     ?GetRpcImpersonationToken@UtcApiManager@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E3C3C (-GetRpcImpersonationToken@UtcApiManager@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetRpcImpersonationToken_::_1_::dtor$0 @ 0x1800E3DF2 (_Microsoft--Diagnostics--UtcApiManager--GetRpcImpersonationToken_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_ef0e975561d06bd341234991efed8893___::_ScopeExitFn__lambda_ef0e975561d06bd341234991efed8893___(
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
        4158LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v1);
      JUMPOUT(0x18001F543LL);
    }
  }
}
