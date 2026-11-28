/*
 * XREFs of sub_1C00032F8 @ 0x1C00032F8
 * Callers:
 *     sub_1C0002FB8 @ 0x1C0002FB8 (sub_1C0002FB8.c)
 *     sub_1C0003418 @ 0x1C0003418 (sub_1C0003418.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C0027180 @ 0x1C0027180 (sub_1C0027180.c)
 */

void __fastcall sub_1C00032F8(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // bp

  v2 = (KSPIN_LOCK *)(a1 + 1808);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1808));
  if ( *(_QWORD *)(a1 + 1824) && *(_BYTE *)(a1 + 1816) != a2 )
  {
    if ( a2 )
    {
      sub_1C0027180();
    }
    else if ( qword_1C0035AB8 )
    {
      qword_1C0035AB8();
    }
  }
  *(_BYTE *)(a1 + 1816) = a2;
  KeReleaseSpinLock(v2, v5);
}
