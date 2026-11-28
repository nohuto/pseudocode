/*
 * XREFs of sub_1C000FE40 @ 0x1C000FE40
 * Callers:
 *     sub_1C00291C8 @ 0x1C00291C8 (sub_1C00291C8.c)
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C0004300 @ 0x1C0004300 (sub_1C0004300.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 *     sub_1C0012A00 @ 0x1C0012A00 (sub_1C0012A00.c)
 *     sub_1C0028390 @ 0x1C0028390 (sub_1C0028390.c)
 *     sub_1C0028940 @ 0x1C0028940 (sub_1C0028940.c)
 *     sub_1C00297D0 @ 0x1C00297D0 (sub_1C00297D0.c)
 *     sub_1C0029A28 @ 0x1C0029A28 (sub_1C0029A28.c)
 */

void __fastcall sub_1C000FE40(__int64 a1, void *a2)
{
  int v2; // ebx
  int v5; // edx
  int v6; // eax
  __int64 v7; // rcx
  KIRQL v8; // al
  int v9; // edx
  int *v10; // rcx
  KIRQL v11; // bp
  unsigned int *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rbx
  void (__fastcall *v17)(_QWORD); // rax
  int v18; // [rsp+28h] [rbp-10h]

  v2 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 12) = 7;
  KeCancelTimer((PKTIMER)(a1 + 992));
  sub_1C00297D0(a1);
  sub_1C0004300(a1, 1);
  sub_1C0012A00(a1, (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 392), 1));
  sub_1C0029A28(a1);
  if ( *(_BYTE *)(a1 + 1361) )
    sub_1C0028390(a1);
  v6 = *(_DWORD *)(a1 + 1228);
  if ( (v6 & 2) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 1248);
    *(_DWORD *)(a1 + 1228) = v6 & 0xFFFFFFFD;
    (*(void (__fastcall **)(__int64))(a1 + 1264))(v7);
  }
  if ( (unsigned int)(v2 - 7) > 1 )
  {
    LOBYTE(v5) = 4;
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), v5, 2, 34, (__int64)&unk_1C00152A8);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a1 + 200), a2, 0x20u);
    sub_1C00031C0(a1, (__int64)a2);
  }
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
  v10 = *(int **)(a1 + 128);
  v11 = v8;
  if ( v10 )
  {
    v18 = *v10;
    LOBYTE(v9) = 4;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), v9, 2, 35, (__int64)&unk_1C00152A8, v18);
    while ( **(_DWORD **)(a1 + 128) )
    {
      --**(_DWORD **)(a1 + 128);
      v12 = *(unsigned int **)(a1 + 128);
      v13 = *v12;
      v14 = *(_QWORD *)&v12[2 * v13 + 2];
      *(_QWORD *)&v12[2 * v13 + 2] = 0LL;
      v15 = *(_QWORD *)(v14 + 64);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v11);
      sub_1C0028940(v15 + 8);
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v11);
  v16 = *(_QWORD *)(a1 + 1344);
  if ( v16 )
  {
    *(_BYTE *)(v16 + 225) = 1;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 220), 0xFFFFFFFF) <= 1 )
    {
      if ( *(_BYTE *)(v16 + 225) )
      {
        v17 = *(void (__fastcall **)(_QWORD))(v16 + 112);
        if ( v17 )
          v17(*(_QWORD *)(v16 + 48));
        ExFreePoolWithTag((PVOID)v16, *(_DWORD *)(v16 + 64));
      }
      else if ( byte_1C001A220 )
      {
        DbgPrintEx(
          0x4Du,
          0,
          "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n",
          (const void *)v16);
      }
    }
    *(_QWORD *)(a1 + 1344) = 0LL;
  }
}
