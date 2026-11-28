/*
 * XREFs of wil::details::lambda_call__lambda_a985648fbe99a8dac09cac45be563796___::_lambda_call__lambda_a985648fbe99a8dac09cac45be563796___ @ 0x1801F4EDC
 * Callers:
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801FB48C (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::SendEscalationDataToHost_::_1_::dtor$1 @ 0x1802C09DF (_Microsoft--Diagnostics--EscalationWorkItem--SendEscalationDataToHost_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_a985648fbe99a8dac09cac45be563796_::operator() @ 0x1801F5400 (_lambda_a985648fbe99a8dac09cac45be563796_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_a985648fbe99a8dac09cac45be563796___::_lambda_call__lambda_a985648fbe99a8dac09cac45be563796___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_a985648fbe99a8dac09cac45be563796_::operator()();
  }
  return result;
}
