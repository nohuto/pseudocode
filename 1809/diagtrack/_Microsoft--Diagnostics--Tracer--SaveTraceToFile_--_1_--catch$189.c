/*
 * XREFs of _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::catch$189 @ 0x180194295
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180043AA4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::catch_189(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1496),
                           (void *)0x1F0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           a4);
  return &loc_180194208;
}
