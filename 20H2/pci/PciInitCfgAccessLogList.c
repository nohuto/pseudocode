/*
 * XREFs of PciInitCfgAccessLogList @ 0x1C0050050
 * Callers:
 *     DriverEntry @ 0x1C006F71C (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 *PciInitCfgAccessLogList()
{
  __int64 *result; // rax

  KeInitializeSpinLock(&PciCfgAccessLogListLock);
  result = &PciCfgAccessLogListHead;
  qword_1C0035888 = (__int64)&PciCfgAccessLogListHead;
  PciCfgAccessLogListHead = (__int64)&PciCfgAccessLogListHead;
  return result;
}
