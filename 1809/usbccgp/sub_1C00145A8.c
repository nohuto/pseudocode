/*
 * XREFs of sub_1C00145A8 @ 0x1C00145A8
 * Callers:
 *     WorkerRoutine @ 0x1C0003810 (WorkerRoutine.c)
 * Callees:
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C0005AC0 @ 0x1C0005AC0 (sub_1C0005AC0.c)
 *     sub_1C0005BE0 @ 0x1C0005BE0 (sub_1C0005BE0.c)
 */

__int64 __fastcall sub_1C00145A8(__int64 a1, _IRP *a2)
{
  __int64 v4; // rax
  int v5; // edx
  int v6; // ebp
  int v7; // edx
  NTSTATUS v9; // [rsp+30h] [rbp-18h]

  IoReuseIrp(a2, 0);
  *(_QWORD *)(a1 + 680) = a1;
  *(_QWORD *)(a1 + 672) = sub_1C0006C50;
  v4 = *((_QWORD *)a2 + 23);
  *(_QWORD *)(v4 - 40) = a1 + 672;
  *(_BYTE *)(v4 - 72) = 15;
  *(_DWORD *)(v4 - 48) = 2228263;
  *(_DWORD *)(v4 - 56) = 16;
  v6 = sub_1C0005AC0(a1, 1883853651, a2);
  if ( v6 >= 0 )
  {
    sub_1C0005BE0(
      *(_QWORD *)(a1 + 1368),
      *(_DEVICE_OBJECT **)(a1 + 32),
      a2,
      (IO_COMPLETION_ROUTINE *)sub_1C00068C0,
      (PVOID)a1);
    LOBYTE(v7) = 4;
    sub_1C0005520(*(_QWORD *)(a1 + 1368), v7, 7, 14, (__int64)&unk_1C0015288, (char)a2);
    v9 = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), a2);
    sub_1C0005870(*(_QWORD *)(a1 + 1368), 4u, 7u, 0xFu, (__int64)&unk_1C0015288, a2, v9);
  }
  else
  {
    LOBYTE(v5) = 2;
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), v5, 7, 13, (__int64)&unk_1C0015288);
  }
  return (unsigned int)v6;
}
