/*
 * XREFs of _SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION_____ptr64_::Unregister_::_1_::catch$5 @ 0x1801AAF7A
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800962D4 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::POWER_SETTING_CHANGE_REQUEST_NOTIFICATION_____ptr64_::Unregister_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 88),
    (void *)0x4D2,
    (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
    a4);
  return &loc_1801AAEF2;
}
