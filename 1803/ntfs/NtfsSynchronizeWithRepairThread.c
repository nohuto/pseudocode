/*
 * XREFs of NtfsSynchronizeWithRepairThread @ 0x1C002447C
 * Callers:
 *     NtfsDeleteVcb @ 0x1C012569C (NtfsDeleteVcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsSynchronizeWithRepairThread(__int64 a1)
{
  KSPIN_LOCK *v1; // rbx
  KIRQL v2; // al

  v1 = (KSPIN_LOCK *)(a1 + 5216);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5216));
  KeReleaseSpinLock(v1, v2);
}
