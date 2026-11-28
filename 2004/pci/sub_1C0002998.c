/*
 * XREFs of sub_1C0002998 @ 0x1C0002998
 * Callers:
 *     sub_1C0002870 @ 0x1C0002870 (sub_1C0002870.c)
 *     sub_1C00191D0 @ 0x1C00191D0 (sub_1C00191D0.c)
 * Callees:
 *     sub_1C000BBD0 @ 0x1C000BBD0 (sub_1C000BBD0.c)
 */

void __fastcall sub_1C0002998(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // si

  v1 = (KSPIN_LOCK *)(a1 + 576);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 576));
  if ( (*(_DWORD *)(a1 + 728) & 0x400LL) != 0
    || IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 32), (PVOID)0x74523044, File, 1u, 0x20u) < 0 )
  {
    KeReleaseSpinLock(v1, v3);
  }
  else
  {
    sub_1C000BBD0(a1, 8LL);
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x400uLL);
    KeReleaseSpinLock(v1, v3);
    ExInterlockedInsertTailList(
      (PLIST_ENTRY)(*(_QWORD *)(a1 + 136) + 1184LL),
      (PLIST_ENTRY)(a1 + 512),
      (PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1384LL), 0, 0);
  }
}
