/*
 * XREFs of sub_1C0028390 @ 0x1C0028390
 * Callers:
 *     sub_1C000FE40 @ 0x1C000FE40 (sub_1C000FE40.c)
 *     sub_1C0020740 @ 0x1C0020740 (sub_1C0020740.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0021070 @ 0x1C0021070 (sub_1C0021070.c)
 */

void __fastcall sub_1C0028390(__int64 a1)
{
  PIRP Irp; // rax
  int v3; // edx
  _IRP *v4; // rdi
  __int64 v5; // rax
  int v6; // eax
  int v7; // edx

  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v4 = Irp;
  if ( Irp )
  {
    v5 = *((_QWORD *)Irp + 23);
    *(_BYTE *)(v5 - 72) = 15;
    *(_DWORD *)(v5 - 48) = 4784135;
    v6 = sub_1C0021070(*(PDEVICE_OBJECT *)(a1 + 40), v4, 0, *(_DEVICE_OBJECT **)(a1 + 32));
    if ( v6 >= 0 )
    {
      *(_BYTE *)(a1 + 1361) = 0;
    }
    else
    {
      LOBYTE(v7) = 2;
      sub_1C00066F0(*(_QWORD *)(a1 + 1368), v7, 8, 76, (__int64)&unk_1C00152A8, v6);
    }
    IoFreeIrp(v4);
  }
  else
  {
    LOBYTE(v3) = 2;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), v3, 8, 75, (__int64)&unk_1C00152A8, -1073741670);
  }
}
