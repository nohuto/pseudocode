/*
 * XREFs of _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CInputMethod_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::SetValue_::_1_::catch$2 @ 0x18024704A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001873C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CInputMethod_long____cdecl___SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem______::SetValue_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 104),
                            (void *)0xAC7,
                            (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                            a4);
  return &loc_1800C102A;
}
