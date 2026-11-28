/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::GetCorrectedEditionId_::_1_::catch$104 @ 0x18005BA92
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800442F8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Utils::Os::GetCorrectedEditionId_::_1_::catch_104(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 240) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 232),
                            (void *)0x362,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                            a4);
  return &loc_18005BA6A;
}
