/*
 * XREFs of _Microsoft::Diagnostics::RunExeWithArgsActionDef::PopulatePermissions_::_1_::catch$115 @ 0x18022EA27
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800622FC (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::PopulatePermissions_::_1_::catch_115(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 488),
    (void *)0x7F,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
    a4);
  return &loc_18022E98A;
}
