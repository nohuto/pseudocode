/*
 * XREFs of wil::details::lambda_call__lambda_324b42eae720207d664d2f09121340bf___::_lambda_call__lambda_324b42eae720207d664d2f09121340bf___ @ 0x1800231EC
 * Callers:
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180141DE0 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_1_::dtor$3 @ 0x180142719 (_Microsoft--Diagnostics--EscalationWorkItem--CopyOutputDirectory_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_324b42eae720207d664d2f09121340bf_::operator() @ 0x180023338 (_lambda_324b42eae720207d664d2f09121340bf_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_324b42eae720207d664d2f09121340bf___::_lambda_call__lambda_324b42eae720207d664d2f09121340bf___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 80) )
  {
    *(_BYTE *)(a1 + 80) = 0;
    return lambda_324b42eae720207d664d2f09121340bf_::operator()();
  }
  return result;
}
