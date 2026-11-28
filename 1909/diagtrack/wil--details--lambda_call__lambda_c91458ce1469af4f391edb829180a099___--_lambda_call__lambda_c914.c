/*
 * XREFs of wil::details::lambda_call__lambda_c91458ce1469af4f391edb829180a099___::_lambda_call__lambda_c91458ce1469af4f391edb829180a099___ @ 0x1801B3DA4
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::dtor$1 @ 0x1801B8298 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_c91458ce1469af4f391edb829180a099_::operator() @ 0x1801B4748 (_lambda_c91458ce1469af4f391edb829180a099_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_c91458ce1469af4f391edb829180a099___::_lambda_call__lambda_c91458ce1469af4f391edb829180a099___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_c91458ce1469af4f391edb829180a099_::operator()();
  }
  return result;
}
