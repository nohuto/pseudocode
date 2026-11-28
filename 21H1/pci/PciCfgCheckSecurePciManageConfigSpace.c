/*
 * XREFs of PciCfgCheckSecurePciManageConfigSpace @ 0x1C004E454
 * Callers:
 *     DriverEntry @ 0x1C006D394 (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 PciCfgCheckSecurePciManageConfigSpace()
{
  __int64 result; // rax

  result = VslGetSecurePciEnabled();
  PciCfgManagedBySecurePci = (_BYTE)result != 0;
  return result;
}
