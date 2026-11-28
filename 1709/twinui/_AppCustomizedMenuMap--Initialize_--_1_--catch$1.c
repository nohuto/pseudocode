/*
 * XREFs of _AppCustomizedMenuMap::Initialize_::_1_::catch$1 @ 0x180113538
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180164458 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall AppCustomizedMenuMap::Initialize_::_1_::catch_1(__int64 a1, __int64 a2)
{
  wil::details::in1diag3::Log_CaughtException(
    *(void **)(a2 + 72),
    0xCCu,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp");
  return &_LN9_1;
}
