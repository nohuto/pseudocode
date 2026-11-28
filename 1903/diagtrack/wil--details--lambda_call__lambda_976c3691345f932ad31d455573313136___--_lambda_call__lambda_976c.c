/*
 * XREFs of wil::details::lambda_call__lambda_976c3691345f932ad31d455573313136___::_lambda_call__lambda_976c3691345f932ad31d455573313136___ @ 0x1802645BC
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetExpandString_::_1_::dtor$1 @ 0x180266071 (_Microsoft--Diagnostics--Utils--Registry--SetExpandString_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_976c3691345f932ad31d455573313136_::operator() @ 0x1802645FC (_lambda_976c3691345f932ad31d455573313136_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_976c3691345f932ad31d455573313136___::_lambda_call__lambda_976c3691345f932ad31d455573313136___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_976c3691345f932ad31d455573313136_::operator()();
  }
  return result;
}
