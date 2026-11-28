/*
 * XREFs of sub_1C000B41C @ 0x1C000B41C
 * Callers:
 *     sub_1C0020210 @ 0x1C0020210 (sub_1C0020210.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C000B41C(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rbx
  KIRQL v4; // al

  v2 = (KSPIN_LOCK *)(a1 + 696);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  *(_DWORD *)(a2 + 296) = 0;
  KeReleaseSpinLock(v2, v4);
  *(_DWORD *)(a2 + 16) = 1;
}
