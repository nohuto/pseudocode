/*
 * XREFs of _Microsoft::Diagnostics::EscalationWorkItem::ExecuteAction_::_1_::catch$31 @ 0x180145FCD
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800442F8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::EscalationWorkItem::ExecuteAction_::_1_::catch_31(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 128) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 1576),
                            (void *)0x2E9,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
                            a4);
  return &loc_180145F42;
}
