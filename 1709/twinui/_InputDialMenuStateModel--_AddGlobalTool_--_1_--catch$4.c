/*
 * XREFs of _InputDialMenuStateModel::_AddGlobalTool_::_1_::catch$4 @ 0x18028F8CD
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall InputDialMenuStateModel::_AddGlobalTool_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 872),
                           0x63u,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                           a4);
  return &_LN17_2;
}
