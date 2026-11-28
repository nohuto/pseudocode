/*
 * XREFs of wil::details::lambda_call__lambda_80301e4a3cd73abb9346ef8d1eb32a71___::_lambda_call__lambda_80301e4a3cd73abb9346ef8d1eb32a71___ @ 0x180067628
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetBinary_::_1_::dtor$1 @ 0x180068703 (_Microsoft--Diagnostics--Utils--Registry--SetBinary_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_80301e4a3cd73abb9346ef8d1eb32a71_::operator() @ 0x18006774C (_lambda_80301e4a3cd73abb9346ef8d1eb32a71_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_80301e4a3cd73abb9346ef8d1eb32a71___::_lambda_call__lambda_80301e4a3cd73abb9346ef8d1eb32a71___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_80301e4a3cd73abb9346ef8d1eb32a71_::operator()();
  }
  return result;
}
