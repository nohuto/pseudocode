/*
 * XREFs of PciCfgInitializeRecordContext @ 0x1C004E414
 * Callers:
 *     DriverEntry @ 0x1C006D394 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0011980 (memset.c)
 */

void PciCfgInitializeRecordContext()
{
  memset(&PciCfgRecordContext, 0, 0x40uLL);
  KeInitializeEvent(&Event, SynchronizationEvent, 1u);
}
