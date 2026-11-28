/*
 * XREFs of sub_1C0003280 @ 0x1C0003280
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C0003310 @ 0x1C0003310 (sub_1C0003310.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C000ABD0 @ 0x1C000ABD0 (sub_1C000ABD0.c)
 */

void __fastcall sub_1C0003280(_QWORD *DeviceObject, UCHAR MinorFunction, POWER_STATE PowerState, PVOID Context)
{
  __int64 v4; // rbx

  v4 = DeviceObject[8] + 8LL;
  sub_1C00055E0(*(_QWORD *)(DeviceObject[8] + 1376LL), 4, 3, 36, (__int64)&unk_1C0015298);
  if ( !KeGetCurrentIrql() || (int)sub_1C000ABD0(v4, sub_1C0003310, 0LL) < 0 )
    sub_1C0003310((PVOID)v4);
  sub_1C00031C0(v4, (__int64)aT0ds);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 200), aT0ds, 0x20u);
}
