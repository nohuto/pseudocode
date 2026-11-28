/*
 * XREFs of _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::ActivationCompletionType_::_Notify__lambda_b1a274ff5abfca6f99e0c4271078b3cc____::_1_::catch$12 @ 0x180248BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180016DC8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::DataModel::ActivationCompletionType_::_Notify__lambda_b1a274ff5abfca6f99e0c4271078b3cc____::_1_::catch_12(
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
  return &loc_18008C4A7;
}
