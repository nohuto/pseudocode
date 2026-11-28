/*
 * XREFs of wil::details::ScopeExitFn__lambda_e582d83c47495aa0738f08f28e852a80___::_ScopeExitFn__lambda_e582d83c47495aa0738f08f28e852a80___ @ 0x1801B9AE8
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Os::IsPersonalizationAllowedByPolicyForUser_::_1_::dtor$0 @ 0x1801BADA1 (_Microsoft--Diagnostics--Utils--Os--IsPersonalizationAllowedByPolicyForUser_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327C8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_e582d83c47495aa0738f08f28e852a80___::_ScopeExitFn__lambda_e582d83c47495aa0738f08f28e852a80___(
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
        (void *)0x6AD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        v1);
      __debugbreak();
    }
  }
}
