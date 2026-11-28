/*
 * XREFs of _SystemSettings::DataModel::CClipboardHistoryBoolSetting::SetValue_::_1_::catch$6 @ 0x180073D80
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1800735EC (-Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CClipboardHistoryBoolSetting::SetValue_::_1_::catch_6(
        __int64 a1,
        __int64 a2)
{
  const char *v3; // [rsp+18h] [rbp-20h]

  wil::details::in1diag3::Log_CaughtExceptionMsg(
    *(wil::details::in1diag3 **)(a2 + 136),
    (void *)0x6F,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
    "Failed to clear clipboard history.",
    v3);
  return &loc_180073CA6;
}
