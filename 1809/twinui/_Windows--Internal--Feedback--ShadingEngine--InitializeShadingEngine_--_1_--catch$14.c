/*
 * XREFs of _Windows::Internal::Feedback::ShadingEngine::InitializeShadingEngine_::_1_::catch$14 @ 0x18022629B
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801166D4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Windows::Internal::Feedback::ShadingEngine::InitializeShadingEngine_::_1_::catch_14(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 264) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 248),
                            (void *)0xF2,
                            (__int64)"shell\\twinui\\stringfeedback\\lib\\shadingengine.cpp",
                            a4);
  return &loc_18022625E;
}
