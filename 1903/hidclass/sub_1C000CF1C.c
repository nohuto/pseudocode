/*
 * XREFs of sub_1C000CF1C @ 0x1C000CF1C
 * Callers:
 *     sub_1C002C280 @ 0x1C002C280 (sub_1C002C280.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C000CF1C(__int64 a1)
{
  KIRQL v2; // al

  v2 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  *(_QWORD *)(a1 + 424) = qword_1C0025398;
  qword_1C0025398 = a1;
  KeReleaseSpinLock(&SpinLock, v2);
}
