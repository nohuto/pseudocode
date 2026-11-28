/*
 * XREFs of _Windows::Internal::Feedback::ResourceMapperResult::_AsBSTR_::_1_::catch$2 @ 0x180246FB6
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180138C84 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall Windows::Internal::Feedback::ResourceMapperResult::_AsBSTR_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  **(_QWORD **)(a2 + 72) = 0LL;
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x6F,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\resourcemapperresult.cpp",
                           a4);
  return &loc_180246FAB;
}
