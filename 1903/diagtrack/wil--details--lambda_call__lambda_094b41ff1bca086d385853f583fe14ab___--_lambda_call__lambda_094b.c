/*
 * XREFs of wil::details::lambda_call__lambda_094b41ff1bca086d385853f583fe14ab___::_lambda_call__lambda_094b41ff1bca086d385853f583fe14ab___ @ 0x1801A4FD4
 * Callers:
 *     _Microsoft::Diagnostics::MiniSlot::GetTimeToExpirationFiletime_::_1_::dtor$0 @ 0x1801A5968 (_Microsoft--Diagnostics--MiniSlot--GetTimeToExpirationFiletime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_094b41ff1bca086d385853f583fe14ab_::operator() @ 0x1801A51A0 (_lambda_094b41ff1bca086d385853f583fe14ab_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_094b41ff1bca086d385853f583fe14ab___::_lambda_call__lambda_094b41ff1bca086d385853f583fe14ab___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_094b41ff1bca086d385853f583fe14ab_::operator()();
  }
  return result;
}
