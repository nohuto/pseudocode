/*
 * XREFs of PciDebugDevicePowerCallbackDeregister @ 0x1C0055AE8
 * Callers:
 *     PciDestroyDevice @ 0x1C0010AA4 (PciDestroyDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDebugDevicePowerCallbackDeregister(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_QWORD *)(a1 + 1488) )
    return 0LL;
  result = KdDeregisterPowerHandler();
  *(_QWORD *)(a1 + 1488) = 0LL;
  return result;
}
