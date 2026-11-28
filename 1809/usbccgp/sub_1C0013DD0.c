/*
 * XREFs of sub_1C0013DD0 @ 0x1C0013DD0
 * Callers:
 *     sub_1C000C7F4 @ 0x1C000C7F4 (sub_1C000C7F4.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 *     sub_1C0005AC0 @ 0x1C0005AC0 (sub_1C0005AC0.c)
 *     sub_1C0005BE0 @ 0x1C0005BE0 (sub_1C0005BE0.c)
 *     sub_1C001398C @ 0x1C001398C (sub_1C001398C.c)
 */

NTSTATUS __fastcall sub_1C0013DD0(__int64 a1, _QWORD *a2, __int64 a3, int a4)
{
  int v8; // edx
  __int64 v10; // rbx
  _IRP *v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int16 v14; // r9

  if ( (int)sub_1C0005AC0(a1, 1380341586, sub_1C0013DD0) < 0 )
  {
    LOBYTE(v8) = 2;
    return sub_1C00055E0(*(_QWORD *)(a1 + 1368), v8, 8, 90, (__int64)&unk_1C0015298);
  }
  v10 = a2[48];
  v11 = *(_IRP **)(v10 + 72);
  sub_1C001398C(a1, (__int64)a2, a4);
  sub_1C0005BE0(a2[49], *(_DEVICE_OBJECT **)(a1 + 32), v11, (IO_COMPLETION_ROUTINE *)sub_1C00131D0, a2);
  v12 = a2[28];
  v13 = a2[49];
  if ( a4 )
  {
    if ( a4 != 1 )
    {
      sub_1C0005790(v13, 4u, 3u, 0x5Du, (__int64)&unk_1C0015298, v12, v11);
      *(_BYTE *)(v10 + 59) = 0;
      goto LABEL_9;
    }
    v14 = 92;
  }
  else
  {
    v14 = 91;
  }
  sub_1C0005790(v13, 4u, 3u, v14, (__int64)&unk_1C0015298, v12, v11);
  *(_BYTE *)(v10 + 59) = 1;
LABEL_9:
  *(_BYTE *)(v10 + 58) = 1;
  *(_QWORD *)(v10 + 96) = a3;
  *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
  return IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v11);
}
