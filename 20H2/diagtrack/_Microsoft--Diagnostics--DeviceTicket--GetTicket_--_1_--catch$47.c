/*
 * XREFs of _Microsoft::Diagnostics::DeviceTicket::GetTicket_::_1_::catch$47 @ 0x1802B7050
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18016653C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DeviceTicket::GetTicket_::_1_::catch_47(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 200),
                           (void *)0x36,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                           a4);
  return 0LL;
}
