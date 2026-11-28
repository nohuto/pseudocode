/*
 * XREFs of _SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::MbnSimPinEventData_::_Notify__lambda_ffd8948a9b74a48bdddea8800f0c2129____::_1_::catch$13 @ 0x1800F4BCF
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800962D4 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::MbnSimPinEventData_::_Notify__lambda_ffd8948a9b74a48bdddea8800f0c2129____::_1_::catch_13(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 168),
    (void *)0x5C0,
    (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
    a4);
  return &loc_1800F4B1D;
}
