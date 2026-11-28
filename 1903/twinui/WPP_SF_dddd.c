/*
 * XREFs of WPP_SF_dddd @ 0x18020CCF0
 * Callers:
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x18020CAA0 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_dddd(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        int _a3,
        int _a4,
        int Logger_0,
        int id)
{
  int v7; // [rsp+98h] [rbp+20h] BYREF

  v7 = _a3;
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids,
    0x1Cu,
    &v7,
    4LL,
    &_a4,
    4LL,
    &Logger_0,
    4LL,
    &id,
    4LL,
    0LL);
}
