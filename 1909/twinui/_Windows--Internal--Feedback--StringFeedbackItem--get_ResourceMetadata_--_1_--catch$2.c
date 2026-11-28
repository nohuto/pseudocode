/*
 * XREFs of _Windows::Internal::Feedback::StringFeedbackItem::get_ResourceMetadata_::_1_::catch$2 @ 0x1802431BB
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180138C84 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall Windows::Internal::Feedback::StringFeedbackItem::get_ResourceMetadata_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  **(_QWORD **)(a2 + 72) = 0LL;
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x16E,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp",
                           a4);
  return &loc_1802431B0;
}
