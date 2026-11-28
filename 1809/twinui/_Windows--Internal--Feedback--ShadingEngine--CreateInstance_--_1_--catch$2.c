/*
 * XREFs of _Windows::Internal::Feedback::ShadingEngine::CreateInstance_::_1_::catch$2 @ 0x18021C6F1
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801166D4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall Windows::Internal::Feedback::ShadingEngine::CreateInstance_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x59,
                           (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.h",
                           a4);
  return &loc_18021C6DC;
}
