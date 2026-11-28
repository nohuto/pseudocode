/*
 * XREFs of sub_1C0012AB0 @ 0x1C0012AB0
 * Callers:
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C0012D14 @ 0x1C0012D14 (sub_1C0012D14.c)
 *     sub_1C0013000 @ 0x1C0013000 (sub_1C0013000.c)
 *     CsqCompleteCanceledIrp @ 0x1C00147E0 (CsqCompleteCanceledIrp.c)
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 *     sub_1C001133C @ 0x1C001133C (sub_1C001133C.c)
 */

void __fastcall sub_1C0012AB0(_QWORD *a1, _IRP *a2)
{
  __int64 v2; // rbx
  KIRQL v5; // al

  v2 = a1[48];
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  if ( *(_BYTE *)(v2 + 56) )
  {
    *(_QWORD *)(v2 + 48) = a2;
    KeReleaseSpinLock((PKSPIN_LOCK)v2, v5);
    sub_1C0005790(a1[49], 4u, 3u, 0x49u, (__int64)&unk_1C0015298, a1[28], *(_QWORD *)(v2 + 40));
    IoCancelIrp(*(PIRP *)(v2 + 40));
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v2, v5);
    sub_1C001133C(a1[49], 4u, 3u, 0x4Au, (__int64)&unk_1C0015298, a2, a1[28], *((_DWORD *)a2 + 12));
    IofCompleteRequest(a2, 0);
    sub_1C00031C0(a1[29], (__int64)a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1[29] + 200LL), a2, 0x20u);
  }
}
