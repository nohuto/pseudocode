/*
 * XREFs of wil::details::ScopeExitFn__lambda_90a3ec1bbb82acd2bd99421015f8e44e___::_ScopeExitFn__lambda_90a3ec1bbb82acd2bd99421015f8e44e___ @ 0x1800272F8
 * Callers:
 *     ?IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18021587C (-IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV-$unique_any_t@.c)
 *     _Microsoft::Diagnostics::Utils::Os::IsPersonalizationAllowedByPolicyForUser_::_1_::dtor$0 @ 0x180215B37 (_Microsoft--Diagnostics--Utils--Os--IsPersonalizationAllowedByPolicyForUser_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003DDA8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_90a3ec1bbb82acd2bd99421015f8e44e___::_ScopeExitFn__lambda_90a3ec1bbb82acd2bd99421015f8e44e___(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x73A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        v1);
      JUMPOUT(0x18002732BLL);
    }
  }
}
