/*
 * XREFs of _Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic_::_1_::catch$3 @ 0x1802C882D
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180175734 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1240),
    (void *)0x175,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\privacyevents.cpp",
    a4);
  return 0LL;
}
