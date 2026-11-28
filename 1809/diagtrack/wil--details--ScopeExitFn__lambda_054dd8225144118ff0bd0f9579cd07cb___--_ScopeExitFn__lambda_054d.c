/*
 * XREFs of wil::details::ScopeExitFn__lambda_054dd8225144118ff0bd0f9579cd07cb___::_ScopeExitFn__lambda_054dd8225144118ff0bd0f9579cd07cb___ @ 0x180012E4C
 * Callers:
 *     ?Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004F5E0 (-Vacuum@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _Microsoft::Diagnostics::SqlConnection::Vacuum_::_1_::dtor$1 @ 0x18004F85D (_Microsoft--Diagnostics--SqlConnection--Vacuum_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_054dd8225144118ff0bd0f9579cd07cb_::operator() @ 0x180012E6C (_lambda_054dd8225144118ff0bd0f9579cd07cb_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_054dd8225144118ff0bd0f9579cd07cb___::_ScopeExitFn__lambda_054dd8225144118ff0bd0f9579cd07cb___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_054dd8225144118ff0bd0f9579cd07cb_::operator()();
  }
  return result;
}
