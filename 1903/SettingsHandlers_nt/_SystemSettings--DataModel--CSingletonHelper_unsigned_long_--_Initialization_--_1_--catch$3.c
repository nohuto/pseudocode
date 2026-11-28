/*
 * XREFs of _SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Initialization_::_1_::catch$3 @ 0x1800A67E5
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800AFEE4 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Initialization_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 88),
    (void *)0x56C,
    (unsigned int)"internal\\onecoreuapshell\\inc\\SettingHandlersBaseCore.h",
    a4);
  return &loc_18000F7AF;
}
