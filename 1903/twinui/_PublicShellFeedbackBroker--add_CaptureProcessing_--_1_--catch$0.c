/*
 * XREFs of _PublicShellFeedbackBroker::add_CaptureProcessing_::_1_::catch$0 @ 0x1802348F9
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall PublicShellFeedbackBroker::add_CaptureProcessing_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 56),
                           0x199u,
                           "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           a4);
  return &_LN7_31;
}
