/*
 * XREFs of _DragViewTracker::BeginOperation_::_1_::catch$2 @ 0x180230C36
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall DragViewTracker::BeginOperation_::_1_::catch_2(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 120),
                           0x55u,
                           "shell\\twinui\\dragdrop\\lib\\dragview.cpp",
                           a4);
  return &_LN24_0;
}
