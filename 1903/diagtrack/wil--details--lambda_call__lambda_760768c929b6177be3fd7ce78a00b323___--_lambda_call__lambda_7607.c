/*
 * XREFs of wil::details::lambda_call__lambda_760768c929b6177be3fd7ce78a00b323___::_lambda_call__lambda_760768c929b6177be3fd7ce78a00b323___ @ 0x18001D918
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1801926F8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 *     _Microsoft::Diagnostics::TraceSlot::StartTracingHelper_::_1_::dtor$1 @ 0x180192FA1 (_Microsoft--Diagnostics--TraceSlot--StartTracingHelper_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_760768c929b6177be3fd7ce78a00b323_::operator() @ 0x18001D938 (_lambda_760768c929b6177be3fd7ce78a00b323_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_760768c929b6177be3fd7ce78a00b323___::_lambda_call__lambda_760768c929b6177be3fd7ce78a00b323___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_760768c929b6177be3fd7ce78a00b323_::operator()();
  }
  return result;
}
