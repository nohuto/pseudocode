/*
 * XREFs of wil::details::lambda_call__lambda_849cb289ec52802f317773991813e13f___::_lambda_call__lambda_849cb289ec52802f317773991813e13f___ @ 0x180140C54
 * Callers:
 *     _Microsoft::Diagnostics::AotSlot::GetTimeToExpirationFiletime_::_1_::dtor$0 @ 0x1802B50A9 (_Microsoft--Diagnostics--AotSlot--GetTimeToExpirationFiletime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_849cb289ec52802f317773991813e13f_::operator() @ 0x180140C74 (_lambda_849cb289ec52802f317773991813e13f_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_849cb289ec52802f317773991813e13f___::_lambda_call__lambda_849cb289ec52802f317773991813e13f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_849cb289ec52802f317773991813e13f_::operator()(a1);
  }
  return result;
}
