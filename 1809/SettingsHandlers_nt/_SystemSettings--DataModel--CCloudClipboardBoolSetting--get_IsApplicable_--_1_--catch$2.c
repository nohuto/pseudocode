/*
 * XREFs of _SystemSettings::DataModel::CCloudClipboardBoolSetting::get_IsApplicable_::_1_::catch$2 @ 0x180074805
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800962D4 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CCloudClipboardBoolSetting::get_IsApplicable_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 104),
    (void *)0xFB,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
    a4);
  return &loc_1800747A5;
}
