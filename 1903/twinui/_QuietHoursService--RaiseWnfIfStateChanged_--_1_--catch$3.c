/*
 * XREFs of _QuietHoursService::RaiseWnfIfStateChanged_::_1_::catch$3 @ 0x1800DB1FA
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801131A8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall QuietHoursService::RaiseWnfIfStateChanged_::_1_::catch_3(__int64 a1, __int64 a2)
{
  wil::details::in1diag3::Log_CaughtException(
    *(void **)(a2 + 424),
    0x10Cu,
    "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp");
  return &_LN9_0;
}
