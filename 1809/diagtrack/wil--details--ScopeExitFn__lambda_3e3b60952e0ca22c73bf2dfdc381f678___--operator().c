/*
 * XREFs of wil::details::ScopeExitFn__lambda_3e3b60952e0ca22c73bf2dfdc381f678___::operator() @ 0x180032B3C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_3e3b60952e0ca22c73bf2dfdc381f678___::_ScopeExitFn__lambda_3e3b60952e0ca22c73bf2dfdc381f678___ @ 0x180032510 (wil--details--ScopeExitFn__lambda_3e3b60952e0ca22c73bf2dfdc381f678___--_ScopeExitFn__lambda_3e3b.c)
 * Callees:
 *     _lambda_3e3b60952e0ca22c73bf2dfdc381f678_::operator() @ 0x1800C7430 (_lambda_3e3b60952e0ca22c73bf2dfdc381f678_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_3e3b60952e0ca22c73bf2dfdc381f678___::operator()(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned __int8 *)(a1 + 24);
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_3e3b60952e0ca22c73bf2dfdc381f678_::operator()(a1);
  }
  return result;
}
