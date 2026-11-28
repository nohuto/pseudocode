/*
 * XREFs of wil::details::lambda_call__lambda_6574e3303ad908a5f9fabfe08ff00df0___::_lambda_call__lambda_6574e3303ad908a5f9fabfe08ff00df0___ @ 0x180185BC0
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::OnGamerAccountChanged_::_1_::dtor$3 @ 0x1802BAF42 (_Microsoft--Diagnostics--UserManager--OnGamerAccountChanged_--_1_--dtor$3.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800335D8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_6574e3303ad908a5f9fabfe08ff00df0___::_lambda_call__lambda_6574e3303ad908a5f9fabfe08ff00df0___(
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
        (void *)0x3C7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v1);
      __debugbreak();
    }
  }
}
