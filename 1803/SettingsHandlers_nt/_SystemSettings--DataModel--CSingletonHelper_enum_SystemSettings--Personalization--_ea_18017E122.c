/*
 * XREFs of _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::BackgroundNotification_::Unregister_::_1_::catch$4 @ 0x18017E122
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180090890 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::BackgroundNotification_::Unregister_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 88),
    (void *)0x4D2,
    (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
    a4);
  return &loc_18017E0A0;
}
