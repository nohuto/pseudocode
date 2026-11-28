/*
 * XREFs of _Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic_::_1_::catch$5 @ 0x1801BA801
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004F410 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 824),
    (void *)0x17A,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\privacyevents.cpp",
    a4);
  return &loc_1801BA7DC;
}
