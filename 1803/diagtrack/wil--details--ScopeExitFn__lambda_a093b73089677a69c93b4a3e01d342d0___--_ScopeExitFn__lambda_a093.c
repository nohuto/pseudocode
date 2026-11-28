/*
 * XREFs of wil::details::ScopeExitFn__lambda_a093b73089677a69c93b4a3e01d342d0___::_ScopeExitFn__lambda_a093b73089677a69c93b4a3e01d342d0___ @ 0x18008EF14
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::SetMultiSz_::_1_::dtor$1 @ 0x18009C447 (_Microsoft--Diagnostics--Utils--Registry--SetMultiSz_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_a093b73089677a69c93b4a3e01d342d0_::operator() @ 0x18008FFAC (_lambda_a093b73089677a69c93b4a3e01d342d0_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_a093b73089677a69c93b4a3e01d342d0___::_ScopeExitFn__lambda_a093b73089677a69c93b4a3e01d342d0___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_a093b73089677a69c93b4a3e01d342d0_::operator()();
  }
  return result;
}
