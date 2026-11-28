/*
 * XREFs of _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::catch$395 @ 0x18001D824
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18003688C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::catch_395(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1560),
                           (void *)0x1AD,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexehelper.cpp",
                           a4);
  return &loc_18001D667;
}
