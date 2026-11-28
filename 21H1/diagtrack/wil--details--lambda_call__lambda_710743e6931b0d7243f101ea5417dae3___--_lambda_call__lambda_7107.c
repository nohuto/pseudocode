/*
 * XREFs of wil::details::lambda_call__lambda_710743e6931b0d7243f101ea5417dae3___::_lambda_call__lambda_710743e6931b0d7243f101ea5417dae3___ @ 0x1800C5C38
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800C54D0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_1_::dtor$3 @ 0x1802AFE68 (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_710743e6931b0d7243f101ea5417dae3_::operator() @ 0x1801F677C (_lambda_710743e6931b0d7243f101ea5417dae3_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_710743e6931b0d7243f101ea5417dae3___::_lambda_call__lambda_710743e6931b0d7243f101ea5417dae3___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_710743e6931b0d7243f101ea5417dae3_::operator()();
  }
  return result;
}
