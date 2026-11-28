/*
 * XREFs of _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Taskbar::TaskbarSettingsNotification_::_Notify__lambda_ef9bf926cf1ea6e8165c929277d35ea7____::_1_::catch$12 @ 0x180255E79
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180016DC8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Taskbar::TaskbarSettingsNotification_::_Notify__lambda_ef9bf926cf1ea6e8165c929277d35ea7____::_1_::catch_12(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 168),
    (void *)0x5C7,
    (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
    a4);
  return &loc_18018651B;
}
