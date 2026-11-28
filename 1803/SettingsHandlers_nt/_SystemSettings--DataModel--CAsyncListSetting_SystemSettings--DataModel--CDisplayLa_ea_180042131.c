/*
 * XREFs of _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CDisplayLanguage_::GetPossibleValues_::_1_::catch$4 @ 0x180042131
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180090DB4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CDisplayLanguage_::GetPossibleValues_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 104) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 88),
                            (void *)0xA78,
                            (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
                            a4);
  return &loc_1800420EA;
}
