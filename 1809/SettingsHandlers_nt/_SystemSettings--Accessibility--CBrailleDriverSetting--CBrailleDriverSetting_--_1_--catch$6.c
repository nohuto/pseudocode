/*
 * XREFs of _SystemSettings::Accessibility::CBrailleDriverSetting::CBrailleDriverSetting_::_1_::catch$6 @ 0x180023726
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001987C (_CxxThrowException_0.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800962D4 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn SystemSettings::Accessibility::CBrailleDriverSetting::CBrailleDriverSetting_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 88),
    (void *)0xBC8,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
    a4);
  throw;
}
