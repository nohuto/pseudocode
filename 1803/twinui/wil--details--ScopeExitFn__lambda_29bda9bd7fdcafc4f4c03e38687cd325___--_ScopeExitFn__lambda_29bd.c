/*
 * XREFs of wil::details::ScopeExitFn__lambda_29bda9bd7fdcafc4f4c03e38687cd325___::_ScopeExitFn__lambda_29bda9bd7fdcafc4f4c03e38687cd325___ @ 0x180257394
 * Callers:
 *     __lambda_76ff03596b0cfaf7c5d17c8b4d3cd070_::operator()_::_1_::dtor$1 @ 0x180258BDC (__lambda_76ff03596b0cfaf7c5d17c8b4d3cd070_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_29bda9bd7fdcafc4f4c03e38687cd325___::_ScopeExitFn__lambda_29bda9bd7fdcafc4f4c03e38687cd325___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CloseState(*(_QWORD *)a1);
  }
  return result;
}
