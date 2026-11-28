/*
 * XREFs of _SystemSettings::DataModel::CSingletonHelper_LanguageFeaturesOnDemandNotificationData_::_Notify__lambda_6fdd0566c98a0b917fa296bf17e04d80____::_1_::catch$6 @ 0x180051221
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180090890 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CSingletonHelper_LanguageFeaturesOnDemandNotificationData_::_Notify__lambda_6fdd0566c98a0b917fa296bf17e04d80____::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 152),
    (void *)0x5C0,
    (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
    a4);
  return &loc_180051168;
}
