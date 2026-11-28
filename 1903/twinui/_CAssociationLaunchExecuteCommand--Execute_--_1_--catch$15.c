/*
 * XREFs of _CAssociationLaunchExecuteCommand::Execute_::_1_::catch$15 @ 0x1800DB8D4
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CAssociationLaunchExecuteCommand::Execute_::_1_::catch_15(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 128) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 648),
                            0x87u,
                            "shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp");
  return &_LN91;
}
