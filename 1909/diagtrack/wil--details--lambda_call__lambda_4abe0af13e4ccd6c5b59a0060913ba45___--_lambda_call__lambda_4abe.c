/*
 * XREFs of wil::details::lambda_call__lambda_4abe0af13e4ccd6c5b59a0060913ba45___::_lambda_call__lambda_4abe0af13e4ccd6c5b59a0060913ba45___ @ 0x1801A0FA4
 * Callers:
 *     _Microsoft::Diagnostics::AotSlot::IsAotPermitted_::_1_::dtor$0 @ 0x1801A1DAC (_Microsoft--Diagnostics--AotSlot--IsAotPermitted_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_4abe0af13e4ccd6c5b59a0060913ba45_::operator() @ 0x1801A1174 (_lambda_4abe0af13e4ccd6c5b59a0060913ba45_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_4abe0af13e4ccd6c5b59a0060913ba45___::_lambda_call__lambda_4abe0af13e4ccd6c5b59a0060913ba45___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_4abe0af13e4ccd6c5b59a0060913ba45_::operator()();
  }
  return result;
}
