/*
 * XREFs of _SystemSettings::Accessibility::CBrailleDriverSetting::CBrailleDriverSetting_::_1_::catch$2 @ 0x18024185A
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180016DC8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _CxxThrowException_0 @ 0x18023986C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn SystemSettings::Accessibility::CBrailleDriverSetting::CBrailleDriverSetting_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0xC37,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
    a4);
  throw;
}
