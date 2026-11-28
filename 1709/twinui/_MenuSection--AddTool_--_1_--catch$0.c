/*
 * XREFs of _MenuSection::AddTool_::_1_::catch$0 @ 0x18029BAC5
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall MenuSection::AddTool_::_1_::catch_0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 88),
                            0x66u,
                            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                            a4);
  return &_LN9_25;
}
