/*
 * XREFs of wil::details::lambda_call__lambda_61734f28549051fd89147bd1e33fc70f___::_lambda_call__lambda_61734f28549051fd89147bd1e33fc70f___ @ 0x18001ADC0
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_1_::dtor$6 @ 0x18001BEF3 (_Microsoft--Diagnostics--EscalationWorkItem--CopyDiagnosticDirectory_--_1_--dtor$6.c)
 * Callees:
 *     _lambda_61734f28549051fd89147bd1e33fc70f_::operator() @ 0x18001AEBC (_lambda_61734f28549051fd89147bd1e33fc70f_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_61734f28549051fd89147bd1e33fc70f___::_lambda_call__lambda_61734f28549051fd89147bd1e33fc70f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_61734f28549051fd89147bd1e33fc70f_::operator()();
  }
  return result;
}
