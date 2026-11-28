/*
 * XREFs of _SystemSettings::DataModel::CClipboardHistoryBoolSetting::get_IsSetByGroupPolicy_::_1_::catch$2 @ 0x1800751CF
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1800735EC (-Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CClipboardHistoryBoolSetting::get_IsSetByGroupPolicy_::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  const char *v3; // [rsp+18h] [rbp-10h]

  wil::details::in1diag3::Log_CaughtExceptionMsg(
    *(wil::details::in1diag3 **)(a2 + 104),
    (void *)0x86,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
    "Failed to get clipboard group policy.",
    v3);
  return &loc_180075177;
}
