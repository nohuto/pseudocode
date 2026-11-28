/*
 * XREFs of _DragViewTracker::BeginOperation_::_1_::catch$5 @ 0x1801F2759
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall DragViewTracker::BeginOperation_::_1_::catch_5(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 152),
                           0x63u,
                           "shell\\twinui\\dragdrop\\lib\\dragview.cpp",
                           a4);
  return &_LN17_7;
}
