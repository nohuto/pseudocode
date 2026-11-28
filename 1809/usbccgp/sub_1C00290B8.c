/*
 * XREFs of sub_1C00290B8 @ 0x1C00290B8
 * Callers:
 *     sub_1C0022090 @ 0x1C0022090 (sub_1C0022090.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0021070 @ 0x1C0021070 (sub_1C0021070.c)
 */

void __fastcall sub_1C00290B8(__int64 a1, _QWORD *a2, __int64 a3)
{
  PIRP Irp; // rax
  int v7; // edx
  _IRP *v8; // rdi
  _IRP *v9; // rdx
  __int64 v10; // rax
  int v11; // eax
  int v12; // edx
  int v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h]
  __int64 v15; // [rsp+40h] [rbp-18h]

  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v8 = Irp;
  if ( Irp )
  {
    v15 = a2[28];
    v9 = Irp;
    v13 = 1573120;
    v14 = a3;
    *((_QWORD *)Irp + 3) = &v13;
    v10 = *((_QWORD *)Irp + 23);
    *(_BYTE *)(v10 - 72) = 15;
    *(_DWORD *)(v10 - 48) = 4788303;
    v11 = sub_1C0021070(*(PDEVICE_OBJECT *)(a1 + 40), v9, 0, *(_DEVICE_OBJECT **)(a1 + 32));
    if ( v11 >= 0 )
    {
      a2[47] = a3;
    }
    else
    {
      LOBYTE(v12) = 2;
      sub_1C00066F0(a2[49], v12, 8, 56, (__int64)&unk_1C00154B8, v11);
    }
    IoFreeIrp(v8);
  }
  else
  {
    LOBYTE(v7) = 2;
    sub_1C00066F0(a2[49], v7, 8, 55, (__int64)&unk_1C00154B8, -1073741670);
  }
}
