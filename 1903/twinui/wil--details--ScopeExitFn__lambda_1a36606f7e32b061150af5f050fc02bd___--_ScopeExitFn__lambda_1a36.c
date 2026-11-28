/*
 * XREFs of wil::details::ScopeExitFn__lambda_1a36606f7e32b061150af5f050fc02bd___::_ScopeExitFn__lambda_1a36606f7e32b061150af5f050fc02bd___ @ 0x1802DD948
 * Callers:
 *     __lambda_017b2ffdbfd84a00dcd5802344e3553d_::operator()_::_1_::dtor$1 @ 0x1800DC56A (__lambda_017b2ffdbfd84a00dcd5802344e3553d_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_1a36606f7e32b061150af5f050fc02bd___::_ScopeExitFn__lambda_1a36606f7e32b061150af5f050fc02bd___(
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
