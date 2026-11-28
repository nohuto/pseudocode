/*
 * XREFs of PciCrashdumpFunctions_PowerOn @ 0x1C001A6B0
 * Callers:
 *     <none>
 * Callees:
 *     PciEarlyRestoreResourcesInternal @ 0x1C0012C40 (PciEarlyRestoreResourcesInternal.c)
 */

__int64 PciCrashdumpFunctions_PowerOn()
{
  return PciEarlyRestoreResourcesInternal(4u, 0);
}
