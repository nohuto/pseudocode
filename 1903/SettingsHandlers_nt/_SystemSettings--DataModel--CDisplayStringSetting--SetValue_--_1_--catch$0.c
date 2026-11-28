/*
 * XREFs of _SystemSettings::DataModel::CDisplayStringSetting::SetValue_::_1_::catch$0 @ 0x1800D516A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800B0720 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall SystemSettings::DataModel::CDisplayStringSetting::SetValue_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0xB03,
                           (__int64)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
                           a4);
  return &loc_1800D5160;
}
