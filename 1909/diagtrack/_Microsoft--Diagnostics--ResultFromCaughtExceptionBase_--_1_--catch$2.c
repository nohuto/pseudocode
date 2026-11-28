/*
 * XREFs of _Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch$2 @ 0x18008827B
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch_2(__int64 a1, __int64 a2)
{
  wil::details::in1diag3::Return_Hr(
    *(wil::details::in1diag3 **)(a2 + 72),
    (void *)0x31,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\WilHelpers.h",
    (const char *)0x80004005LL);
  return &loc_1800881FD;
}
