/*
 * XREFs of wil::details::lambda_call__lambda_bef59a0394fbf169e726c5a0c6ed6cb1___::_lambda_call__lambda_bef59a0394fbf169e726c5a0c6ed6cb1___ @ 0x180215EA8
 * Callers:
 *     _Microsoft::Diagnostics::TraceSlot::StartTracingHelper_::_1_::dtor$1 @ 0x1802AE6F6 (_Microsoft--Diagnostics--TraceSlot--StartTracingHelper_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_bef59a0394fbf169e726c5a0c6ed6cb1_::operator() @ 0x180215EC8 (_lambda_bef59a0394fbf169e726c5a0c6ed6cb1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_bef59a0394fbf169e726c5a0c6ed6cb1___::_lambda_call__lambda_bef59a0394fbf169e726c5a0c6ed6cb1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_bef59a0394fbf169e726c5a0c6ed6cb1_::operator()(a1);
  }
  return result;
}
