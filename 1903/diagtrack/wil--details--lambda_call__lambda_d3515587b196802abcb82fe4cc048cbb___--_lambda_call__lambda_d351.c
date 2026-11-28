/*
 * XREFs of wil::details::lambda_call__lambda_d3515587b196802abcb82fe4cc048cbb___::_lambda_call__lambda_d3515587b196802abcb82fe4cc048cbb___ @ 0x1802645DC
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetValueRaw_::_1_::dtor$1 @ 0x18026643B (_Microsoft--Diagnostics--Utils--Registry--SetValueRaw_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_d3515587b196802abcb82fe4cc048cbb_::operator() @ 0x180264744 (_lambda_d3515587b196802abcb82fe4cc048cbb_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_d3515587b196802abcb82fe4cc048cbb___::_lambda_call__lambda_d3515587b196802abcb82fe4cc048cbb___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 48) )
  {
    *(_BYTE *)(a1 + 48) = 0;
    return lambda_d3515587b196802abcb82fe4cc048cbb_::operator()();
  }
  return result;
}
