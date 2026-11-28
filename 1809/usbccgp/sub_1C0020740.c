/*
 * XREFs of sub_1C0020740 @ 0x1C0020740
 * Callers:
 *     sub_1C00200C0 @ 0x1C00200C0 (sub_1C00200C0.c)
 * Callees:
 *     sub_1C0002630 @ 0x1C0002630 (sub_1C0002630.c)
 *     sub_1C0003120 @ 0x1C0003120 (sub_1C0003120.c)
 *     sub_1C0003E80 @ 0x1C0003E80 (sub_1C0003E80.c)
 *     sub_1C0004300 @ 0x1C0004300 (sub_1C0004300.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C000727C @ 0x1C000727C (sub_1C000727C.c)
 *     sub_1C00095F0 @ 0x1C00095F0 (sub_1C00095F0.c)
 *     sub_1C000B358 @ 0x1C000B358 (sub_1C000B358.c)
 *     sub_1C0010C20 @ 0x1C0010C20 (sub_1C0010C20.c)
 *     sub_1C00143CC @ 0x1C00143CC (sub_1C00143CC.c)
 *     sub_1C0020C20 @ 0x1C0020C20 (sub_1C0020C20.c)
 *     sub_1C0021070 @ 0x1C0021070 (sub_1C0021070.c)
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 *     sub_1C0028390 @ 0x1C0028390 (sub_1C0028390.c)
 *     sub_1C00291C8 @ 0x1C00291C8 (sub_1C00291C8.c)
 *     sub_1C0029264 @ 0x1C0029264 (sub_1C0029264.c)
 */

__int64 __fastcall sub_1C0020740(__int64 a1, _IRP *Irp, __int64 a3)
{
  __int64 v3; // r14
  int v4; // edi
  unsigned __int8 v7; // si
  NTSTATUS v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v13; // rax
  int v14; // eax
  int v15; // edx
  int v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+28h] [rbp-30h]

  v3 = *((_QWORD *)Irp + 23);
  v4 = 0;
  v7 = *(_BYTE *)(v3 + 1);
  if ( *(_DWORD *)(a1 + 4) == 1 )
    goto LABEL_2;
  if ( v7 == 7 )
  {
    if ( *(_DWORD *)(v3 + 8) )
      goto LABEL_2;
  }
  else if ( v7 == 9 )
  {
    goto LABEL_2;
  }
  v17 = *(_QWORD *)(a1 + 32);
  sub_1C0003120(*(_QWORD *)(a1 + 1368), 4u, a3, 0xAu, v16);
  v14 = sub_1C0002630(a1, 1, 0LL, 0LL, 0LL);
  if ( v14 < 0 )
  {
    LODWORD(v17) = v14;
    LOBYTE(v15) = 2;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), v15, 8, 11, (__int64)&unk_1C00157E0, v17);
  }
LABEL_2:
  if ( v7 >= 0xAu && v7 < 0x16u || v7 == 8 )
  {
LABEL_4:
    if ( *((_WORD *)off_1C001A000 + 36) )
      sub_1C0003120(*(_QWORD *)(a1 + 1368), 5u, a3, 0xCu, v16);
  }
  else
  {
    if ( v7 == 7 )
    {
      v8 = sub_1C0020C20(a1, Irp);
      goto LABEL_7;
    }
    switch ( v7 )
    {
      case 0u:
        v8 = sub_1C00211C0(a1, Irp);
        goto LABEL_7;
      case 1u:
        goto LABEL_33;
      case 2u:
        v8 = sub_1C00291C8(a1, Irp);
        goto LABEL_7;
      case 4u:
        sub_1C0010C20(a1, (__int64)Irp);
        break;
      case 5u:
        *(_DWORD *)(a1 + 12) = 4;
        sub_1C00143CC(a1);
        sub_1C0004300(a1, 1);
        *((_DWORD *)Irp + 12) = 0;
        break;
      case 6u:
        if ( *(_DWORD *)(a1 + 12) == 4 )
          sub_1C000727C(a1, 1);
        *(_DWORD *)(a1 + 12) = 2;
        *((_DWORD *)Irp + 12) = 0;
        break;
      case 9u:
        v13 = *((_QWORD *)Irp + 23);
        *(_OWORD *)(v13 - 72) = *(_OWORD *)v13;
        *(_OWORD *)(v13 - 56) = *(_OWORD *)(v13 + 16);
        *(_OWORD *)(v13 - 40) = *(_OWORD *)(v13 + 32);
        *(_QWORD *)(v13 - 24) = *(_QWORD *)(v13 + 48);
        *(_BYTE *)(v13 - 69) = 0;
        v4 = sub_1C0021070(*(PDEVICE_OBJECT *)(a1 + 40), Irp);
        if ( v4 >= 0 )
          *(_DWORD *)(*(_QWORD *)(v3 + 8) + 4LL) |= 0x200u;
        sub_1C0003E80(a1, v4, Irp);
        goto LABEL_8;
      case 0x16u:
        sub_1C0029264(a1, Irp);
        sub_1C0003E80(a1, 0, Irp);
        goto LABEL_8;
      case 0x17u:
        if ( *(_BYTE *)(a1 + 1361) )
          sub_1C0028390(a1);
LABEL_33:
        *((_DWORD *)Irp + 12) = 0;
        break;
      default:
        goto LABEL_4;
    }
  }
  v8 = sub_1C00095F0(
         a1,
         *(_DEVICE_OBJECT **)(a1 + 40),
         Irp,
         (IO_COMPLETION_ROUTINE *)sub_1C00094E0,
         *(_DEVICE_OBJECT **)(a1 + 32),
         (PVOID)a1);
LABEL_7:
  v4 = v8;
LABEL_8:
  if ( v7 <= 6u && (!v7 || v7 == 2 || v7 > 3u) )
    sub_1C000B358(*(_QWORD *)(a1 + 1368), v9, v10, v11, v16);
  return (unsigned int)v4;
}
