/*
 * XREFs of _CompactOverlayPositioner::GetViewSizeVectorFromObjectArray_::_1_::catch$8 @ 0x1801E5FCC
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CompactOverlayPositioner::GetViewSizeVectorFromObjectArray_::_1_::catch_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 168) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 152),
                            0x3C7u,
                            "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                            a4);
  return &_LN26_1;
}
