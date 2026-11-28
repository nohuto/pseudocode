/*
 * XREFs of sub_1C000190C @ 0x1C000190C
 * Callers:
 *     sub_1C00019B0 @ 0x1C00019B0 (sub_1C00019B0.c)
 *     sub_1C0061230 @ 0x1C0061230 (sub_1C0061230.c)
 *     sub_1C0061730 @ 0x1C0061730 (sub_1C0061730.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C000190C(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  __int64 v4; // rsi

  v1 = (KSPIN_LOCK *)(a1 + 1808);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1808));
  v4 = *(_QWORD *)(a1 + 1824);
  *(_QWORD *)(a1 + 1824) = 0LL;
  KeReleaseSpinLock(v1, v3);
  if ( v4 )
  {
    if ( qword_1C0035AF8 )
      qword_1C0035AF8(v4);
  }
}
