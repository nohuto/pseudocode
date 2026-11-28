/*
 * XREFs of _Windows::Internal::Feedback::StringFeedbackItem::_DelegateTo_Windows::Internal::Feedback::ResourceMapperResult__::_1_::catch$4 @ 0x18023E5A4
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Windows::Internal::Feedback::StringFeedbackItem::_DelegateTo_Windows::Internal::Feedback::ResourceMapperResult__::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  **(_QWORD **)(a2 + 96) = 0LL;
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 72),
                           0x268u,
                           "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                           a4);
  return &_LN9_22;
}
