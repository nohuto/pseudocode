/*
 * XREFs of _PackagedApplicationExecuteCommand::Execute_::_1_::catch$10 @ 0x1801DCC9B
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall PackagedApplicationExecuteCommand::Execute_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 296),
                           0x2Du,
                           "shell\\twinui\\centennial\\activationhandler.cpp",
                           a4);
  return &_LN18_1;
}
