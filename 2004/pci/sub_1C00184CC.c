/*
 * XREFs of sub_1C00184CC @ 0x1C00184CC
 * Callers:
 *     sub_1C0001E40 @ 0x1C0001E40 (sub_1C0001E40.c)
 *     sub_1C00177D0 @ 0x1C00177D0 (sub_1C00177D0.c)
 *     sub_1C00197A0 @ 0x1C00197A0 (sub_1C00197A0.c)
 *     sub_1C001B070 @ 0x1C001B070 (sub_1C001B070.c)
 *     sub_1C001B1B8 @ 0x1C001B1B8 (sub_1C001B1B8.c)
 *     sub_1C00606A4 @ 0x1C00606A4 (sub_1C00606A4.c)
 * Callees:
 *     sub_1C0002314 @ 0x1C0002314 (sub_1C0002314.c)
 */

void __fastcall sub_1C00184CC(__int64 a1)
{
  __int64 v1; // rax
  KSPIN_LOCK *v3; // rdi
  KIRQL v4; // al
  __int16 v5; // bx
  int v6; // r8d

  v1 = *(_QWORD *)(a1 + 144);
  if ( !v1 || *(_BYTE *)(v1 + 12) != 2 )
  {
    v3 = (KSPIN_LOCK *)(a1 + 560);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 560));
    v5 = --*(_WORD *)(a1 + 628);
    KeReleaseSpinLock(v3, v4);
    if ( !v5 )
      sub_1C0002314(a1, 1, v6);
  }
}
