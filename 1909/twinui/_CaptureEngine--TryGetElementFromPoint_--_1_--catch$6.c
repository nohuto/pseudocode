/*
 * XREFs of _CaptureEngine::TryGetElementFromPoint_::_1_::catch$6 @ 0x18023A5E1
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801142E8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CaptureEngine::TryGetElementFromPoint_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 136),
    (void *)0x47,
    (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
    a4);
  **(_QWORD **)(a2 + 152) = 0LL;
  return &loc_18023A59E;
}
