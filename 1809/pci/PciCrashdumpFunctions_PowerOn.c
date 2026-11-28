/*
 * XREFs of PciCrashdumpFunctions_PowerOn @ 0x1C001C950
 * Callers:
 *     <none>
 * Callees:
 *     PciEarlyRestoreResourcesInternal @ 0x1C0013330 (PciEarlyRestoreResourcesInternal.c)
 */

__int64 PciCrashdumpFunctions_PowerOn()
{
  return PciEarlyRestoreResourcesInternal(4u, 0);
}
