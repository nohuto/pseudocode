/*
 * XREFs of __lambda_af85e28689b101c63ff8bd2529ac43bf_::operator()_::_1_::catch$4 @ 0x180071D6C
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1800735EC (-Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_af85e28689b101c63ff8bd2529ac43bf_::operator()_::_1_::catch_4(__int64 a1, __int64 a2)
{
  const char *v3; // [rsp+18h] [rbp-10h]

  wil::details::in1diag3::Log_CaughtExceptionMsg(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x2B8,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
    "Failed in ContentChanged callback.",
    v3);
  return &loc_180071D25;
}
