/*
 * XREFs of wil::details::lambda_call__lambda_5a3b911c5f092d79cf8ec3ddfe43168a___::_lambda_call__lambda_5a3b911c5f092d79cf8ec3ddfe43168a___ @ 0x18002320C
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::dtor$1 @ 0x1801430CB (_Microsoft--Diagnostics--EscalationWorkItem--CreateAgentEscalationRequestMessages_--_1_--dtor$1.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003F488 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_5a3b911c5f092d79cf8ec3ddfe43168a___::_lambda_call__lambda_5a3b911c5f092d79cf8ec3ddfe43168a___(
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
        (void *)0x63A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        v1);
      JUMPOUT(0x18002323FLL);
    }
  }
}
