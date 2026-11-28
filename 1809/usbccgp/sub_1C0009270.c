/*
 * XREFs of sub_1C0009270 @ 0x1C0009270
 * Callers:
 *     sub_1C0003310 @ 0x1C0003310 (sub_1C0003310.c)
 *     sub_1C0012D14 @ 0x1C0012D14 (sub_1C0012D14.c)
 *     sub_1C00137E4 @ 0x1C00137E4 (sub_1C00137E4.c)
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C0005690 @ 0x1C0005690 (sub_1C0005690.c)
 *     sub_1C00090D0 @ 0x1C00090D0 (sub_1C00090D0.c)
 */

void __fastcall sub_1C0009270(__int64 a1, __int64 a2)
{
  void *v3; // rsi
  KIRQL v5; // r14
  int v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+38h] [rbp-10h]

  v3 = *(void **)(a2 + 16);
  if ( !*(_BYTE *)(a1 + 1362) || *(_DWORD *)(a1 + 576) == 2 )
    sub_1C00090D0(a1, *(_DWORD *)(a2 + 8));
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v7 = 0;
  v6 = *(_DWORD *)(a1 + 688);
  sub_1C0005690(*(_QWORD *)(a1 + 1368), 4u, 7u, 0x37u, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32), v6, v7);
  if ( *(_DWORD *)(a1 + 688) == 5 )
  {
    *(_DWORD *)(a1 + 688) = 0;
    KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
  }
  *(_DWORD *)(a1 + 688) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v5);
  ExFreePoolWithTag((PVOID)a2, 0x43627355u);
  KeSetEvent((PRKEVENT)(a1 + 960), 0, 0);
  sub_1C00031C0(a1, (__int64)v3);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v3, 0x20u);
}
