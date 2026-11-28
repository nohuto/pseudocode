/*
 * XREFs of sub_1C0012610 @ 0x1C0012610
 * Callers:
 *     CompletionFunction @ 0x1C0005520 (CompletionFunction.c)
 *     sub_1C002D250 @ 0x1C002D250 (sub_1C002D250.c)
 *     sub_1C00311D0 @ 0x1C00311D0 (sub_1C00311D0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1C0012610(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  __int64 v2; // rbx
  KIRQL v3; // al

  v1 = (KSPIN_LOCK *)(a1 + 88);
  v2 = a1;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 88));
  LOBYTE(v2) = *(_BYTE *)(v2 + 80);
  KeReleaseSpinLock(v1, v3);
  return v2;
}
