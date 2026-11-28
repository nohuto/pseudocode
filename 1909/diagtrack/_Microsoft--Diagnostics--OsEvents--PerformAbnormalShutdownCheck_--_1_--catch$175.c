/*
 * XREFs of _Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck_::_1_::catch$175 @ 0x18004A250
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800442F8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck_::_1_::catch_175(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 4856),
                            (void *)0x3C8,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                            a4);
  return &loc_18004A1E9;
}
