/*
 * XREFs of sub_1C0028DCC @ 0x1C0028DCC
 * Callers:
 *     sub_1C0022090 @ 0x1C0022090 (sub_1C0022090.c)
 * Callees:
 *     sub_1C0002608 @ 0x1C0002608 (sub_1C0002608.c)
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0021070 @ 0x1C0021070 (sub_1C0021070.c)
 */

char __fastcall sub_1C0028DCC(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rcx
  __int64 v5; // rax
  _IRP *v6; // rbx
  __int64 v7; // r14
  char v8; // al
  __int64 v9; // rdx
  int v10; // eax
  int v11; // edx
  unsigned __int16 v12; // r9
  __int64 v14; // [rsp+28h] [rbp-40h]
  __int64 v15; // [rsp+28h] [rbp-40h]
  __int16 v16; // [rsp+70h] [rbp+8h] BYREF

  v2 = a2;
  v16 = 0;
  v4 = *(_QWORD *)(a2 + 392);
  v14 = *(_QWORD *)(a2 + 224);
  LOBYTE(a2) = 4;
  sub_1C0005520(v4, a2, 3, 57, (__int64)&unk_1C00154B8, v14);
  v5 = *(_QWORD *)(v2 + 384);
  v6 = *(_IRP **)(v5 + 72);
  v7 = *(_QWORD *)(v5 + 64);
  IoReuseIrp(v6, 0);
  v8 = *(_BYTE *)(v7 + 128);
  *(_BYTE *)(v7 + 129) = 0;
  *(_WORD *)(v7 + 130) = 0;
  *(_BYTE *)(v7 + 128) = v8 & 0x1C | 0x81;
  *(_WORD *)(v7 + 134) = 2;
  *(_WORD *)(v7 + 132) = *(unsigned __int8 *)(v2 + 8);
  *(_QWORD *)(v7 + 40) = &v16;
  *(_DWORD *)v7 = 3276936;
  *(_DWORD *)(v7 + 32) = 11;
  *(_DWORD *)(v7 + 36) = 2;
  *(_QWORD *)(v7 + 48) = 0LL;
  *(_DWORD *)(v7 + 56) = 5000;
  v9 = *((_QWORD *)v6 + 23) - 72LL;
  *(_DWORD *)(v9 + 24) = 2228227;
  *(_BYTE *)v9 = 15;
  sub_1C0002608(*(_QWORD *)(a1 + 1344), v9, v7);
  v10 = sub_1C0021070(*(PDEVICE_OBJECT *)(a1 + 40), v6, 1, *(_DEVICE_OBJECT **)(a1 + 32));
  if ( v10 < 0 || *(_DWORD *)(v7 + 4) )
  {
    v12 = 58;
LABEL_9:
    sub_1C0005870(*(_QWORD *)(v2 + 392), 2u, 3u, v12, (__int64)&unk_1C00154B8, *(_QWORD *)(v2 + 224), v10);
    return 0;
  }
  if ( *(_DWORD *)(v7 + 36) == 2 )
  {
    if ( (v16 & 1) != 0 )
      return 1;
    v10 = *(_DWORD *)(v2 + 8);
    v12 = 60;
    goto LABEL_9;
  }
  LODWORD(v15) = *(_DWORD *)(v7 + 36);
  LOBYTE(v11) = 2;
  sub_1C00066F0(*(_QWORD *)(v2 + 392), v11, 3, 59, (__int64)&unk_1C00154B8, v15);
  return 0;
}
