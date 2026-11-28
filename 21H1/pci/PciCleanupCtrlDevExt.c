/*
 * XREFs of PciCleanupCtrlDevExt @ 0x1C005E9C4
 * Callers:
 *     PciBus_Remove @ 0x1C0017810 (PciBus_Remove.c)
 *     PciCreateControlDevice @ 0x1C0054B04 (PciCreateControlDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall PciCleanupCtrlDevExt(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 40);
  if ( v2 )
    ExFreePoolWithTag(v2, 0x42696350u);
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
}
