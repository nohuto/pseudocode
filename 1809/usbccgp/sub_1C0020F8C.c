/*
 * XREFs of sub_1C0020F8C @ 0x1C0020F8C
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C000C650 @ 0x1C000C650 (sub_1C000C650.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C0021070 @ 0x1C0021070 (sub_1C0021070.c)
 */

__int64 __fastcall sub_1C0020F8C(__int64 a1)
{
  PIRP Irp; // rax
  _IRP *v3; // rbp
  __int64 v4; // rdi
  signed int v5; // ebx
  int v7; // edx
  int v8; // edx
  __int64 v9; // [rsp+28h] [rbp-20h]

  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v3 = Irp;
  if ( Irp )
  {
    v4 = *((_QWORD *)Irp + 23);
    *(_WORD *)(v4 - 72) = 2331;
    sub_1C000D000((__m128 *)(a1 + 136), 0, 0x40uLL);
    *(_WORD *)(a1 + 136) = 64;
    *(_WORD *)(a1 + 138) = 1;
    *(_DWORD *)(a1 + 144) = -1;
    *(_DWORD *)(a1 + 148) = -1;
    *(_QWORD *)(v4 - 64) = a1 + 136;
    *((_DWORD *)v3 + 12) = -1073741637;
    v5 = sub_1C0021070(*(PDEVICE_OBJECT *)(a1 + 40), v3);
    IoFreeIrp(v3);
    if ( v5 < 0 )
    {
      sub_1C000C650(a1, v5, 0, -1610612733, 1196443203, 0LL, 0);
      LODWORD(v9) = v5;
      LOBYTE(v7) = 2;
      sub_1C00066F0(*(_QWORD *)(a1 + 1368), v7, 8, 38, (__int64)&unk_1C00152A8, v9);
    }
  }
  else
  {
    v5 = -1073741670;
    sub_1C000C650(a1, 0xC000009A, 0, -1610612731, 1196443203, 0LL, 0);
    LOBYTE(v8) = 2;
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), v8, 8, 37, (__int64)&unk_1C00152A8);
  }
  return (unsigned int)v5;
}
