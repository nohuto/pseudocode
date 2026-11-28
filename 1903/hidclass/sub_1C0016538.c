/*
 * XREFs of sub_1C0016538 @ 0x1C0016538
 * Callers:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 * Callees:
 *     sub_1C001601C @ 0x1C001601C (sub_1C001601C.c)
 */

void __fastcall sub_1C0016538(__int64 a1)
{
  KIRQL v2; // si
  __int64 *v3; // rax

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 72));
  while ( 1 )
  {
    v3 = sub_1C001601C(a1, -1);
    if ( !v3 )
      break;
    ExFreePoolWithTag(v3, 0);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 72), v2);
}
