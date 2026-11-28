/*
 * XREFs of _SystemSettings::DataModel::CDataSettingBase_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const_____ptr64_SystemSettings::DataModel::ISettingItem_____ptr64_____ptr64)_::GetNamedValue_::_1_::catch$0 @ 0x18001ED6E
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180096B80 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall SystemSettings::DataModel::CDataSettingBase_long____cdecl___SystemSettings::DataModel::SettingDBItem_const_____ptr64_SystemSettings::DataModel::ISettingItem_____ptr64_____ptr64__::GetNamedValue_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x815,
                           (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           a4);
  return &loc_18001ED64;
}
