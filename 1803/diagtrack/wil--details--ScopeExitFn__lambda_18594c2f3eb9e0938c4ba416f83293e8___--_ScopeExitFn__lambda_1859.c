/*
 * XREFs of wil::details::ScopeExitFn__lambda_18594c2f3eb9e0938c4ba416f83293e8___::_ScopeExitFn__lambda_18594c2f3eb9e0938c4ba416f83293e8___ @ 0x18013E1BC
 * Callers:
 *     _Microsoft::Diagnostics::TraceSlot::StartTracingHelper_::_1_::dtor$1 @ 0x18014067D (_Microsoft--Diagnostics--TraceSlot--StartTracingHelper_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_18594c2f3eb9e0938c4ba416f83293e8_::operator() @ 0x18013E1D4 (_lambda_18594c2f3eb9e0938c4ba416f83293e8_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_18594c2f3eb9e0938c4ba416f83293e8___::_ScopeExitFn__lambda_18594c2f3eb9e0938c4ba416f83293e8___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_18594c2f3eb9e0938c4ba416f83293e8_::operator()();
  }
  return result;
}
