/*
 * XREFs of wil::details::lambda_call__lambda_1af595d6b99bed3e1787fd6f6a27be60___::_lambda_call__lambda_1af595d6b99bed3e1787fd6f6a27be60___ @ 0x18021BFB0
 * Callers:
 *     _Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace_::_1_::dtor$1 @ 0x1802C4472 (_Microsoft--Diagnostics--AlternativeSlot--TryPreemptTrace_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_1af595d6b99bed3e1787fd6f6a27be60_::operator() @ 0x18021BFD0 (_lambda_1af595d6b99bed3e1787fd6f6a27be60_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_1af595d6b99bed3e1787fd6f6a27be60___::_lambda_call__lambda_1af595d6b99bed3e1787fd6f6a27be60___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_1af595d6b99bed3e1787fd6f6a27be60_::operator()();
  }
  return result;
}
