/*
 * XREFs of _CAssociationLaunchExecuteCommand::Execute_::_1_::catch$14 @ 0x180113CBC
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CAssociationLaunchExecuteCommand::Execute_::_1_::catch_14(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 120) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 648),
                            0x88u,
                            "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp");
  return &_LN40;
}
