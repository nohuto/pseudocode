/*
 * XREFs of sub_1C0014234 @ 0x1C0014234
 * Callers:
 *     WorkerRoutine @ 0x1C0003810 (WorkerRoutine.c)
 *     sub_1C0004300 @ 0x1C0004300 (sub_1C0004300.c)
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C00068C0 @ 0x1C00068C0 (sub_1C00068C0.c)
 *     sub_1C0006C50 @ 0x1C0006C50 (sub_1C0006C50.c)
 * Callees:
 *     sub_1C0005690 @ 0x1C0005690 (sub_1C0005690.c)
 */

void __fastcall sub_1C0014234(__int64 a1, int a2, char a3)
{
  KIRQL v3; // si
  KSPIN_LOCK *v4; // rbp

  v3 = 0;
  v4 = (KSPIN_LOCK *)(a1 + 696);
  if ( a3 )
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  sub_1C0005690(
    *(_QWORD *)(a1 + 1368),
    4u,
    7u,
    0x37u,
    (__int64)&unk_1C0015288,
    *(_QWORD *)(a1 + 32),
    *(_DWORD *)(a1 + 688),
    a2);
  if ( *(_DWORD *)(a1 + 688) == 4 )
  {
    if ( a2 == 5 )
      KeResetEvent((PRKEVENT)(a1 + 872));
  }
  else if ( *(_DWORD *)(a1 + 688) == 5 )
  {
    *(_DWORD *)(a1 + 688) = a2;
    KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
  }
  *(_DWORD *)(a1 + 688) = a2;
  if ( a3 )
    KeReleaseSpinLock(v4, v3);
}
