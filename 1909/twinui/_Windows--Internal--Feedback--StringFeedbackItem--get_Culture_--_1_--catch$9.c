/*
 * XREFs of _Windows::Internal::Feedback::StringFeedbackItem::get_Culture_::_1_::catch$9 @ 0x180242C7D
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180138C84 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Windows::Internal::Feedback::StringFeedbackItem::get_Culture_::_1_::catch_9(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  **(_QWORD **)(a2 + 136) = 0LL;
  *(_DWORD *)(a2 + 128) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 120),
                            (void *)0xFB,
                            (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                            a4);
  return &loc_180242C51;
}
