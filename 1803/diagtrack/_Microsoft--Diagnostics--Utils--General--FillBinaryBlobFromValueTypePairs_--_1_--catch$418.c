/*
 * XREFs of _Microsoft::Diagnostics::Utils::General::FillBinaryBlobFromValueTypePairs_::_1_::catch$418 @ 0x1801DEEBB
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18003688C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Utils::General::FillBinaryBlobFromValueTypePairs_::_1_::catch_418(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 232),
                           (void *)0x287,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
                           a4);
  return &loc_1801DEE7B;
}
