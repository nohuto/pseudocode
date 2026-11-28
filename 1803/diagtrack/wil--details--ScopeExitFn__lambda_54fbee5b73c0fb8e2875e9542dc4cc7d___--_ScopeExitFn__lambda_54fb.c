/*
 * XREFs of wil::details::ScopeExitFn__lambda_54fbee5b73c0fb8e2875e9542dc4cc7d___::_ScopeExitFn__lambda_54fbee5b73c0fb8e2875e9542dc4cc7d___ @ 0x1801417F8
 * Callers:
 *     _Microsoft::Diagnostics::Tracer::CancelTracing_::_1_::dtor$0 @ 0x18014225F (_Microsoft--Diagnostics--Tracer--CancelTracing_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall wil::details::ScopeExitFn__lambda_54fbee5b73c0fb8e2875e9542dc4cc7d___::_ScopeExitFn__lambda_54fbee5b73c0fb8e2875e9542dc4cc7d___(
        __int64 a1)
{
  _BYTE *result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    result = *(_BYTE **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    *result = 0;
  }
  return result;
}
