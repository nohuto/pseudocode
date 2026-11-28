/*
 * XREFs of PciCleanupCtrlDevExt @ 0x1C0057A6C
 * Callers:
 *     PciBus_Remove @ 0x1C0013A00 (PciBus_Remove.c)
 *     PciCreateControlDevice @ 0x1C00449EC (PciCreateControlDevice.c)
 * Callees:
 *     memset @ 0x1C000C440 (memset.c)
 */

void *__fastcall PciCleanupCtrlDevExt(_QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[5];
  if ( v2 )
    ExFreePoolWithTag(v2, 0x42696350u);
  return memset(a1, 0, 0x30uLL);
}
