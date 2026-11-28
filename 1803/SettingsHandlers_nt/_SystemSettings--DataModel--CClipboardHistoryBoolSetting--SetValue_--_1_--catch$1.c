/*
 * XREFs of _SystemSettings::DataModel::CClipboardHistoryBoolSetting::SetValue_::_1_::catch$1 @ 0x180071D4F
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1800718BC (-Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CClipboardHistoryBoolSetting::SetValue_::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  const char *v3; // [rsp+18h] [rbp-10h]

  wil::details::in1diag3::Log_CaughtExceptionMsg(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x72,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
    "Failed to set clipboard history setting.",
    v3);
  return &loc_180071C99;
}
