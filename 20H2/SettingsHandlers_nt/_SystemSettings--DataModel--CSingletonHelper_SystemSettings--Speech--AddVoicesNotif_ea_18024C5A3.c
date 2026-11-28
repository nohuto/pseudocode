/*
 * XREFs of _SystemSettings::DataModel::CSingletonHelper_SystemSettings::Speech::AddVoicesNotificationData_::_Notify__lambda_61dcdb0095bc5050071d8fcf45985aff____::_1_::catch$14 @ 0x18024C5A3
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180016DC8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CSingletonHelper_SystemSettings::Speech::AddVoicesNotificationData_::_Notify__lambda_61dcdb0095bc5050071d8fcf45985aff____::_1_::catch_14(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 216),
    (void *)0x5C7,
    (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
    a4);
  return &loc_1800D47E2;
}
