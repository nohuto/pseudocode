/*
 * XREFs of _SystemSettings::DataModel::CClipboardClearHistorySetting::CClipboardClearHistorySetting_::_1_::catch$8 @ 0x1800711C9
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1800735EC (-Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CClipboardClearHistorySetting::CClipboardClearHistorySetting_::_1_::catch_8(
        __int64 a1,
        __int64 a2)
{
  const char *v3; // [rsp+18h] [rbp-10h]

  wil::details::in1diag3::Log_CaughtExceptionMsg(
    *(wil::details::in1diag3 **)(a2 + 152),
    (void *)0x2BF,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
    "Failed to add ContentChanged callback.",
    v3);
  return &loc_18007111F;
}
