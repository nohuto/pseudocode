/*
 * XREFs of WPP_SF_lllll @ 0x18045BC24
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x18045AF40 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_lllll(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        int _a3,
        int _a4,
        int _a5,
        int Logger_0,
        int id)
{
  int v8; // [rsp+A8h] [rbp+20h] BYREF

  v8 = _a3;
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids,
    0x12u,
    &v8,
    4LL,
    &_a4,
    4LL,
    &_a5,
    4LL,
    &Logger_0,
    4LL,
    &id,
    4LL,
    0LL);
}
