/*
 * XREFs of _CaptureEngine::GetBoundingRectangleFromPoint_::_1_::catch$0 @ 0x18023A3FA
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801142E8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall CaptureEngine::GetBoundingRectangleFromPoint_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v5; // rax

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 72),
    (void *)0x21,
    (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
    a4);
  v5 = *(_QWORD **)(a2 + 88);
  *v5 = 0LL;
  v5[1] = 0LL;
  return &loc_18023A3EE;
}
