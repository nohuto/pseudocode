/*
 * XREFs of _CAssociationLaunchExecuteCommand::Execute_::_1_::catch$15 @ 0x1800E1F1B
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180138C84 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CAssociationLaunchExecuteCommand::Execute_::_1_::catch_15(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 128) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 648),
                            (void *)0x8D,
                            (unsigned int)"shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
                            a4);
  return &loc_18008FB22;
}
