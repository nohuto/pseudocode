/*
 * XREFs of wil::details::lambda_call__lambda_a049610bd49fab6b205e1a47c77e1d81___::_lambda_call__lambda_a049610bd49fab6b205e1a47c77e1d81___ @ 0x18001AE00
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::dtor$1 @ 0x18014341B (_Microsoft--Diagnostics--EscalationWorkItem--CreateAgentEscalationRequestMessages_--_1_--dtor$1.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180035058 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_a049610bd49fab6b205e1a47c77e1d81___::_lambda_call__lambda_a049610bd49fab6b205e1a47c77e1d81___(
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
        (void *)0x643,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        v1);
      JUMPOUT(0x18001AE33LL);
    }
  }
}
