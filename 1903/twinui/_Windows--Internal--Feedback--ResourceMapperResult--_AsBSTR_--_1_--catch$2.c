/*
 * XREFs of _Windows::Internal::Feedback::ResourceMapperResult::_AsBSTR_::_1_::catch$2 @ 0x180248286
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall Windows::Internal::Feedback::ResourceMapperResult::_AsBSTR_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  **(_QWORD **)(a2 + 72) = 0LL;
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 56),
                           0x6Fu,
                           "shell\\twinui\\stringfeedback\\lib\\resourcemapperresult.cpp",
                           a4);
  return &_LN8_31;
}
