/*
 * XREFs of __lambda_0e9951a5d05d12b80bb9d1938c04388c_::operator()_::_1_::catch$0 @ 0x180277808
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801131A8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_0e9951a5d05d12b80bb9d1938c04388c_::operator()_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(void **)(a2 + 56),
    0x201u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    a4);
  return &_LN9_26;
}
