/*
 * XREFs of _Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath_::_1_::catch$10 @ 0x1802C1934
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801753AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceMergeTextClientHandler::GetNGenPdbsPath_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x76,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceMergeTextClientHandler.h",
                           a4);
  return 0LL;
}
