/*
 * XREFs of _Microsoft::Diagnostics::GetFileActionDef::PopulateGetFileAllowedList_::_1_::catch$12 @ 0x180251F0D
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800442F8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::GetFileActionDef::PopulateGetFileAllowedList_::_1_::catch_12(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1240),
                           (void *)0x1F7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
                           a4);
  return &loc_180251ECB;
}
