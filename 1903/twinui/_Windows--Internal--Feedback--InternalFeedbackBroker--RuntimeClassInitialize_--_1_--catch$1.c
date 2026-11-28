/*
 * XREFs of _Windows::Internal::Feedback::InternalFeedbackBroker::RuntimeClassInitialize_::_1_::catch$1 @ 0x18022ECCA
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Windows::Internal::Feedback::InternalFeedbackBroker::RuntimeClassInitialize_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 88),
                           0x74u,
                           "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
                           a4);
  return &_LN10_6;
}
