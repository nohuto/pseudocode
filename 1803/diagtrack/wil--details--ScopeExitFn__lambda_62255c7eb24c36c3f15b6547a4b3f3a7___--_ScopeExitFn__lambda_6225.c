/*
 * XREFs of wil::details::ScopeExitFn__lambda_62255c7eb24c36c3f15b6547a4b3f3a7___::_ScopeExitFn__lambda_62255c7eb24c36c3f15b6547a4b3f3a7___ @ 0x18000F56C
 * Callers:
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180080560 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@GU-$char_tra.c)
 *     _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor$9 @ 0x1800809D1 (_Microsoft--Diagnostics--UserManager--GetXuidForUserContext_--_1_--dtor$9.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327C8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_62255c7eb24c36c3f15b6547a4b3f3a7___::_ScopeExitFn__lambda_62255c7eb24c36c3f15b6547a4b3f3a7___(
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
        (void *)0x219,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v1);
      __debugbreak();
    }
  }
}
