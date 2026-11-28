/*
 * XREFs of wil::details::lambda_call__lambda_a00cc1d458907bcfb1d445c8eff16b26___::_lambda_call__lambda_a00cc1d458907bcfb1d445c8eff16b26___ @ 0x1801F667C
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_1_::dtor$6 @ 0x1802BF725 (_Microsoft--Diagnostics--EscalationWorkItem--CopyDiagnosticDirectory_--_1_--dtor$6.c)
 * Callees:
 *     _lambda_a00cc1d458907bcfb1d445c8eff16b26_::operator() @ 0x1801F67EC (_lambda_a00cc1d458907bcfb1d445c8eff16b26_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_a00cc1d458907bcfb1d445c8eff16b26___::_lambda_call__lambda_a00cc1d458907bcfb1d445c8eff16b26___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_a00cc1d458907bcfb1d445c8eff16b26_::operator()();
  }
  return result;
}
