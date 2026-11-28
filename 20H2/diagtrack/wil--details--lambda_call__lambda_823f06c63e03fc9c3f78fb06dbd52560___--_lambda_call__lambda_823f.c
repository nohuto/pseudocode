/*
 * XREFs of wil::details::lambda_call__lambda_823f06c63e03fc9c3f78fb06dbd52560___::_lambda_call__lambda_823f06c63e03fc9c3f78fb06dbd52560___ @ 0x180269C38
 * Callers:
 *     _Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrl_::_1_::dtor$5 @ 0x1802B3EB1 (_Microsoft--Diagnostics--AsimovEndpointConfig--GetEventTargetUrl_--_1_--dtor$5.c)
 * Callees:
 *     _lambda_823f06c63e03fc9c3f78fb06dbd52560_::operator() @ 0x180269C58 (_lambda_823f06c63e03fc9c3f78fb06dbd52560_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_823f06c63e03fc9c3f78fb06dbd52560___::_lambda_call__lambda_823f06c63e03fc9c3f78fb06dbd52560___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_823f06c63e03fc9c3f78fb06dbd52560_::operator()(a1);
  }
  return result;
}
