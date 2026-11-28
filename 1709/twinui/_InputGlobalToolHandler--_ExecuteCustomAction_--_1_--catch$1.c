/*
 * XREFs of _InputGlobalToolHandler::_ExecuteCustomAction_::_1_::catch$1 @ 0x1802A6E76
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall InputGlobalToolHandler::_ExecuteCustomAction_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 72),
                           0x157u,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                           a4);
  return &_LN21_4;
}
