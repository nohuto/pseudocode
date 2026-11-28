/*
 * XREFs of _Windows::Internal::Feedback::CaptureEngine::CreateInstance_::_1_::catch$5 @ 0x18021C5BF
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801166D4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall Windows::Internal::Feedback::CaptureEngine::CreateInstance_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x1B,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.h",
                           a4);
  return &loc_18021C5AA;
}
