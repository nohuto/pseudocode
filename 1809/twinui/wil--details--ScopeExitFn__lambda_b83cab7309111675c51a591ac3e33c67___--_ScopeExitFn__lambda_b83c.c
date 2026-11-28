/*
 * XREFs of wil::details::ScopeExitFn__lambda_b83cab7309111675c51a591ac3e33c67___::_ScopeExitFn__lambda_b83cab7309111675c51a591ac3e33c67___ @ 0x1802BFC30
 * Callers:
 *     __lambda_f4e3c0a768ada90d6bd21ddfa141b0a7_::operator()_::_1_::dtor$1 @ 0x1800C234E (__lambda_f4e3c0a768ada90d6bd21ddfa141b0a7_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_b83cab7309111675c51a591ac3e33c67___::_ScopeExitFn__lambda_b83cab7309111675c51a591ac3e33c67___(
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
