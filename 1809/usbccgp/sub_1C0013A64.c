/*
 * XREFs of sub_1C0013A64 @ 0x1C0013A64
 * Callers:
 *     sub_1C00135E8 @ 0x1C00135E8 (sub_1C00135E8.c)
 * Callees:
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 *     sub_1C0005AC0 @ 0x1C0005AC0 (sub_1C0005AC0.c)
 *     sub_1C0005BE0 @ 0x1C0005BE0 (sub_1C0005BE0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 */

__int64 __fastcall sub_1C0013A64(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // edx
  unsigned int v6; // ebx
  __int64 v8; // rbx
  _IRP *v9; // rdi
  KIRQL v10; // al
  __int64 v11; // rax
  int v12; // [rsp+28h] [rbp-20h]

  v4 = sub_1C0005AC0(a1, 1380865874, sub_1C0013DA0);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v8 = *(_QWORD *)(a2 + 384);
    v9 = *(_IRP **)(v8 + 40);
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
    *(_BYTE *)(v8 + 56) = 1;
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v10);
    IoReuseIrp(v9, 0);
    v8 += 16LL;
    *(_DWORD *)v8 = 1572864;
    *(_QWORD *)(v8 + 8) = *(_QWORD *)(a2 + 376);
    *(_DWORD *)(v8 + 16) = *(_DWORD *)(a2 + 8);
    v11 = *((_QWORD *)v9 + 23);
    *(_BYTE *)(v11 - 72) = 15;
    *(_DWORD *)(v11 - 48) = 4784139;
    *(_QWORD *)(v11 - 64) = v8;
    sub_1C0005BE0(
      *(_QWORD *)(a2 + 392),
      *(_DEVICE_OBJECT **)(a1 + 32),
      v9,
      (IO_COMPLETION_ROUTINE *)sub_1C00133C0,
      (PVOID)a2);
    sub_1C0005790(*(_QWORD *)(a2 + 392), 4u, 3u, 0x52u, (__int64)&unk_1C0015298, *(_QWORD *)(a2 + 224), v9);
    return 0LL;
  }
  else
  {
    v12 = v4;
    LOBYTE(v5) = 2;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), v5, 8, 81, (__int64)&unk_1C0015298, v12);
    return v6;
  }
}
