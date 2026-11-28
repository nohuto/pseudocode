/*
 * XREFs of _LaunchExecuteCommandBase::Initialize_::_1_::catch$1 @ 0x180113DD9
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall LaunchExecuteCommandBase::Initialize_::_1_::catch_1(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 120) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 88),
                            0x84u,
                            "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp");
  return &_LN16;
}
