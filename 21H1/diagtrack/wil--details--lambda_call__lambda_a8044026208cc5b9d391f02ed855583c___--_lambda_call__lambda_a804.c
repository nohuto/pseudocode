/*
 * XREFs of wil::details::lambda_call__lambda_a8044026208cc5b9d391f02ed855583c___::_lambda_call__lambda_a8044026208cc5b9d391f02ed855583c___ @ 0x1801F669C
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_1_::dtor$3 @ 0x1802BF7C7 (_Microsoft--Diagnostics--EscalationWorkItem--CopyOutputDirectory_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_a8044026208cc5b9d391f02ed855583c_::operator() @ 0x1801F68CC (_lambda_a8044026208cc5b9d391f02ed855583c_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_a8044026208cc5b9d391f02ed855583c___::_lambda_call__lambda_a8044026208cc5b9d391f02ed855583c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 80) )
  {
    *(_BYTE *)(a1 + 80) = 0;
    return lambda_a8044026208cc5b9d391f02ed855583c_::operator()();
  }
  return result;
}
