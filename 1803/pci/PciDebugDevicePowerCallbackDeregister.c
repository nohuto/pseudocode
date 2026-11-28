/*
 * XREFs of PciDebugDevicePowerCallbackDeregister @ 0x1C00426E0
 * Callers:
 *     PciDestroyDevice @ 0x1C00070B4 (PciDestroyDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDebugDevicePowerCallbackDeregister(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_QWORD *)(a1 + 1400) )
    return 0LL;
  result = KdDeregisterPowerHandler();
  *(_QWORD *)(a1 + 1400) = 0LL;
  return result;
}
