/*
 * XREFs of sub_1C000DEF0 @ 0x1C000DEF0
 * Callers:
 *     sub_1C002E240 @ 0x1C002E240 (sub_1C002E240.c)
 * Callees:
 *     sub_1C0008240 @ 0x1C0008240 (sub_1C0008240.c)
 */

void __fastcall sub_1C000DEF0(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  v1 = (KSPIN_LOCK *)(a1 + 1704);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1704));
  sub_1C0008240(a1, &NewIrql);
  KeReleaseSpinLock(v1, NewIrql);
}
