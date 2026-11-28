/*
 * XREFs of _StringFeedbackEngineInternal::_ProcessClickEvent_::_1_::catch$7 @ 0x180237CBD
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801131A8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall StringFeedbackEngineInternal::_ProcessClickEvent_::_1_::catch_7(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(void **)(a2 + 72),
    0x1F1u,
    "shell\\twinui\\stringfeedback\\lib\\stringfeedbackengineinternal.cpp",
    a4);
  return &_LN15_3;
}
