/*
 * XREFs of WPP_SF_dddd @ 0x180245B0C
 * Callers:
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x1802458E4 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 *     ?_UpdateViewPosition@CMiracastControllerExperienceManager@@AEAAXXZ @ 0x180258954 (-_UpdateViewPosition@CMiracastControllerExperienceManager@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_dddd(TRACEHANDLE Logger, USHORT id, const _GUID *TraceGuid, int _a1, int _a2, int _a3, int _a4)
{
  int v7; // [rsp+98h] [rbp+20h] BYREF

  v7 = _a1;
  TraceMessage(Logger, 0x2Bu, TraceGuid, id, &v7, 4LL, &_a2, 4LL, &_a3, 4LL, &_a4, 4LL, 0LL);
}
