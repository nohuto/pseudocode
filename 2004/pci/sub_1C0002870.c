/*
 * XREFs of sub_1C0002870 @ 0x1C0002870
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0002998 @ 0x1C0002998 (sub_1C0002998.c)
 *     sub_1C0002A90 @ 0x1C0002A90 (sub_1C0002A90.c)
 *     sub_1C0002B4C @ 0x1C0002B4C (sub_1C0002B4C.c)
 */

void __fastcall sub_1C0002870(__int64 a1, int a2, int a3)
{
  KIRQL v4; // di
  __int64 *v5; // rdx
  __int64 v6; // rcx
  __int64 **v7; // r8

  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C0002B4C(*(_QWORD *)(a1 + 872), a2, a3, 11);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x100uLL);
  KeSetEvent((PRKEVENT)(a1 + 600), 0, 0);
  sub_1C0002A90(a1);
  sub_1C0002998(a1);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
  if ( (*(_DWORD *)(a1 + 728) & 0x10000000) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x10000000uLL);
    v5 = (__int64 *)(a1 + 528);
    v6 = *(_QWORD *)(a1 + 136) + 1216LL;
    v7 = *(__int64 ***)(*(_QWORD *)(a1 + 136) + 1224LL);
    if ( *v7 != (__int64 *)v6 )
      __fastfail(3u);
    *v5 = v6;
    *(_QWORD *)(a1 + 536) = v7;
    *v7 = v5;
    *(_QWORD *)(v6 + 8) = v5;
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1456LL), 0, 0);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL), v4);
}
