/*
 * XREFs of sub_1C000C554 @ 0x1C000C554
 * Callers:
 *     sub_1C0024790 @ 0x1C0024790 (sub_1C0024790.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0023FC0 @ 0x1C0023FC0 (sub_1C0023FC0.c)
 */

bool __fastcall sub_1C000C554(_WORD *a1, __int64 a2)
{
  PIRP Irp; // rax
  int v5; // edx
  _IRP *v6; // rbx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // edx

  *a1 = 0;
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 232) + 40LL) + 76LL), 0);
  v6 = Irp;
  if ( Irp )
  {
    v7 = *((_QWORD *)Irp + 23);
    *(_BYTE *)(v7 - 72) = 15;
    *(_DWORD *)(v7 - 48) = 2232251;
    *(_QWORD *)(v7 - 64) = a1;
    v8 = sub_1C0023FC0(*(_QWORD *)(a2 + 232), Irp, 0LL);
    if ( v8 < 0 )
    {
      LOBYTE(v9) = 2;
      sub_1C00066F0(*(_QWORD *)(*(_QWORD *)(a2 + 232) + 1368LL), v9, 8, 63, (__int64)&unk_1C00154C8, v8);
    }
    IoFreeIrp(v6);
    return *a1 != 0;
  }
  else
  {
    LOBYTE(v5) = 2;
    sub_1C00055E0(*(_QWORD *)(*(_QWORD *)(a2 + 232) + 1368LL), v5, 8, 64, (__int64)&unk_1C00154C8);
    return 0;
  }
}
