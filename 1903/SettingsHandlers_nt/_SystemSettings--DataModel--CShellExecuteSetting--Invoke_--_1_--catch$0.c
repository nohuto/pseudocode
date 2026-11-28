/*
 * XREFs of _SystemSettings::DataModel::CShellExecuteSetting::Invoke_::_1_::catch$0 @ 0x1801471C4
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800B0720 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall SystemSettings::DataModel::CShellExecuteSetting::Invoke_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 176) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 168),
                            (void *)0xB70,
                            (__int64)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
                            a4);
  return &loc_1801471AB;
}
