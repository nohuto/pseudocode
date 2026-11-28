/*
 * XREFs of PciCleanupCtrlDevExt @ 0x1C00593C0
 * Callers:
 *     PciBus_Remove @ 0x1C0013FB0 (PciBus_Remove.c)
 *     PciCreateControlDevice @ 0x1C00375B8 (PciCreateControlDevice.c)
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 */

void *__fastcall PciCleanupCtrlDevExt(_QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[5];
  if ( v2 )
    ExFreePoolWithTag(v2, 0x42696350u);
  return memset(a1, 0, 0x30uLL);
}
