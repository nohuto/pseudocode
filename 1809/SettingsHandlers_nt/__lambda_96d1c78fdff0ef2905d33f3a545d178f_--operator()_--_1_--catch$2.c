/*
 * XREFs of __lambda_96d1c78fdff0ef2905d33f3a545d178f_::operator()_::_1_::catch$2 @ 0x180071C2E
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x1800735EC (-Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_96d1c78fdff0ef2905d33f3a545d178f_::operator()_::_1_::catch_2(__int64 a1, __int64 a2)
{
  const char *v3; // [rsp+18h] [rbp-20h]

  wil::details::in1diag3::Log_CaughtExceptionMsg(
    *(wil::details::in1diag3 **)(a2 + 120),
    (void *)0x2CF,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
    "Failed when unsubscribing from clipboard event in ~CClipboardClearHistorySetting.",
    v3);
  return &loc_180071C0D;
}
