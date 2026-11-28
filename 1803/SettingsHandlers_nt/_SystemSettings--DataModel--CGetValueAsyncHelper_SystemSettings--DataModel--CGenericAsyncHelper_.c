/*
 * XREFs of _SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CGenericAsyncHelper_SystemSettings::DataModel::CDwordRangeSetting___::DoAsyncWorkInternal_::_1_::catch$0 @ 0x18002AA2A
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180090890 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CGetValueAsyncHelper_SystemSettings::DataModel::CGenericAsyncHelper_SystemSettings::DataModel::CDwordRangeSetting___::DoAsyncWorkInternal_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x655,
    (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
    a4);
  return &loc_18002AA05;
}
