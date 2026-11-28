/*
 * XREFs of wil::details::ScopeExitFn__lambda_0db5c28352c6672757d64a949d2da0c2___::_ScopeExitFn__lambda_0db5c28352c6672757d64a949d2da0c2___ @ 0x18007F244
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::OnGamerAccountChanged_::_1_::dtor$3 @ 0x180081497 (_Microsoft--Diagnostics--UserManager--OnGamerAccountChanged_--_1_--dtor$3.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327C8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_0db5c28352c6672757d64a949d2da0c2___::_ScopeExitFn__lambda_0db5c28352c6672757d64a949d2da0c2___(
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
        (void *)0x356,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v1);
      __debugbreak();
    }
  }
}
