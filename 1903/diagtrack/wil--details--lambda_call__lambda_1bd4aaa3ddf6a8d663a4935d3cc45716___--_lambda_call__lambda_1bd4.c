/*
 * XREFs of wil::details::lambda_call__lambda_1bd4aaa3ddf6a8d663a4935d3cc45716___::_lambda_call__lambda_1bd4aaa3ddf6a8d663a4935d3cc45716___ @ 0x180015914
 * Callers:
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180085C5C (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor$7 @ 0x18008608C (_Microsoft--Diagnostics--UserManager--GetXuidForUserContext_--_1_--dtor$7.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180035058 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_1bd4aaa3ddf6a8d663a4935d3cc45716___::_lambda_call__lambda_1bd4aaa3ddf6a8d663a4935d3cc45716___(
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
        (void *)0x272,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v1);
      JUMPOUT(0x180015947LL);
    }
  }
}
