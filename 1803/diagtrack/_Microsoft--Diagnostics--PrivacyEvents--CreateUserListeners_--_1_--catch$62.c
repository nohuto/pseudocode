/*
 * XREFs of _Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_1_::catch$62 @ 0x1801BA3A5
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004F410 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_1_::catch_62(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 632),
    (void *)0x10F,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\privacyevents.cpp",
    a4);
  return &loc_1801BA207;
}
