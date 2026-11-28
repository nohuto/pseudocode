/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::EnumerateServicesInProcess_::_1_::catch$39 @ 0x1802CB2AE
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18016653C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::EnumerateServicesInProcess_::_1_::catch_39(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 104) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 536),
                            (void *)0xBFC,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                            a4);
  return 0LL;
}
