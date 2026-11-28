/*
 * XREFs of _Microsoft::Diagnostics::AddWorkFireAction::operator()_::_1_::catch$0 @ 0x18004A2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004B4B0 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::AddWorkFireAction::operator()_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x20,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
    a4);
  return &loc_18004A2DB;
}
