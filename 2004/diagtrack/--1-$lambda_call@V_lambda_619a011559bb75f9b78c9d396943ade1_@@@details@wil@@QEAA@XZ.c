/*
 * XREFs of ??1?$lambda_call@V_lambda_619a011559bb75f9b78c9d396943ade1_@@@details@wil@@QEAA@XZ @ 0x18026623C
 * Callers:
 *     ?IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180266BA0 (-IsPersonalizationAllowedByPolicyForUser@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV-$unique_any_t@.c)
 *     _Microsoft::Diagnostics::Utils::Os::IsPersonalizationAllowedByPolicyForUser_::_1_::dtor$0 @ 0x1802C88A7 (_Microsoft--Diagnostics--Utils--Os--IsPersonalizationAllowedByPolicyForUser_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011C6BC (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call<_lambda_619a011559bb75f9b78c9d396943ade1_>::~lambda_call<_lambda_619a011559bb75f9b78c9d396943ade1_>(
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
        (void *)0x876,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        v1);
      JUMPOUT(0x180266276LL);
    }
  }
}
