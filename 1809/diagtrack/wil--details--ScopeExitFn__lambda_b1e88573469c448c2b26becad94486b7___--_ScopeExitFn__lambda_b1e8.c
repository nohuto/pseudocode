/*
 * XREFs of wil::details::ScopeExitFn__lambda_b1e88573469c448c2b26becad94486b7___::_ScopeExitFn__lambda_b1e88573469c448c2b26becad94486b7___ @ 0x180017B68
 * Callers:
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009A0F4 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor$7 @ 0x18009A51F (_Microsoft--Diagnostics--UserManager--GetXuidForUserContext_--_1_--dtor$7.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003DDA8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_b1e88573469c448c2b26becad94486b7___::_ScopeExitFn__lambda_b1e88573469c448c2b26becad94486b7___(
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
        (void *)0x253,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v1);
      JUMPOUT(0x180017B9BLL);
    }
  }
}
