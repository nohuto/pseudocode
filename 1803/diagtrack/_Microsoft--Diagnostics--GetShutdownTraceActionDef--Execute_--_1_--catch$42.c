/*
 * XREFs of _Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute_::_1_::catch$42 @ 0x180017FC3
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18003688C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute_::_1_::catch_42(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 40) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 312),
                           (void *)0x66,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getshutdowntraceaction.cpp",
                           a4);
  return &loc_180017F38;
}
