/*
 * XREFs of _Windows::Internal::Feedback::StringFeedbackEngineExternal::AddCaptureProcessedEventHandler_::_1_::catch$6 @ 0x180220908
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801166D4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Windows::Internal::Feedback::StringFeedbackEngineExternal::AddCaptureProcessedEventHandler_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 152) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 136),
                            (void *)0x63,
                            (__int64)"shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineexternal.cpp",
                            a4);
  return &loc_1802208BF;
}
