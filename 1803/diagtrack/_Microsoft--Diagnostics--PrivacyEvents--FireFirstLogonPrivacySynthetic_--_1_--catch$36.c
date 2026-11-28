/*
 * XREFs of _Microsoft::Diagnostics::PrivacyEvents::FireFirstLogonPrivacySynthetic_::_1_::catch$36 @ 0x1801BA6F8
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004F410 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::PrivacyEvents::FireFirstLogonPrivacySynthetic_::_1_::catch_36(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1176),
    (void *)0x1CD,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\privacyevents.cpp",
    a4);
  return &loc_1801BA6AE;
}
