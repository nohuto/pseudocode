/*
 * XREFs of _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::catch$4 @ 0x18049B8C5
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180164458 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(void **)(a2 + 88),
    0x57u,
    "onecoreuap\\shell\\onecore\\splashscreen\\splashscreenconfiguration.cpp",
    a4);
  return &_LN11_12;
}
