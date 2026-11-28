/*
 * XREFs of _Windows::Internal::Feedback::InternalFeedbackBroker::remove_CaptureProcessing_::_1_::catch$0 @ 0x18022FA34
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Windows::Internal::Feedback::InternalFeedbackBroker::remove_CaptureProcessing_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 56),
                           0x1C6u,
                           "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
                           a4);
  return &_LN7_27;
}
