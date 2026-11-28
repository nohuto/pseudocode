/*
 * XREFs of _SystemSettings::DataModel::CSingletonHelper_SystemSettings::NotificationsDataModel::TrayScaInfo_____ptr64_::_Notify__lambda_400e76bd42d221d2a9881a5cba04906b____::_1_::catch$11 @ 0x1800FDA54
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800962D4 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CSingletonHelper_SystemSettings::NotificationsDataModel::TrayScaInfo_____ptr64_::_Notify__lambda_400e76bd42d221d2a9881a5cba04906b____::_1_::catch_11(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 120),
    (void *)0x5C0,
    (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
    a4);
  return &loc_1800FD998;
}
