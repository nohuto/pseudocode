/*
 * XREFs of _ShadingEngine::_Paint_::_1_::catch$3 @ 0x18023AB27
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801131A8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ShadingEngine::_Paint_::_1_::catch_3(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(void **)(a2 + 328),
    0xB9u,
    "shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
    a4);
  return &_LN14_2;
}
