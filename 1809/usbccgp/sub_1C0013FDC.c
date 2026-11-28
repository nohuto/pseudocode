/*
 * XREFs of sub_1C0013FDC @ 0x1C0013FDC
 * Callers:
 *     sub_1C000C9A0 @ 0x1C000C9A0 (sub_1C000C9A0.c)
 * Callees:
 *     sub_1C0005790 @ 0x1C0005790 (sub_1C0005790.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C001398C @ 0x1C001398C (sub_1C001398C.c)
 *     sub_1C0023FC0 @ 0x1C0023FC0 (sub_1C0023FC0.c)
 */

__int64 __fastcall sub_1C0013FDC(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // rsi
  _IRP *v6; // r14
  int v7; // r8d
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int16 v10; // r9
  __int64 v11; // r8
  unsigned int v12; // ebx
  __int64 v14; // [rsp+30h] [rbp-18h]

  v3 = a2[48];
  v6 = *(_IRP **)(v3 + 72);
  sub_1C001398C(a1, (__int64)a2, a3);
  v8 = a2[28];
  v9 = a2[49];
  if ( v7 )
  {
    if ( v7 != 1 )
    {
      sub_1C0005790(v9, 4u, 3u, 0x58u, (__int64)&unk_1C0015298, v8, v6);
      *(_BYTE *)(v3 + 59) = 0;
      goto LABEL_7;
    }
    v10 = 87;
  }
  else
  {
    v10 = 86;
  }
  sub_1C0005790(v9, 4u, 3u, v10, (__int64)&unk_1C0015298, v8, v6);
  *(_BYTE *)(v3 + 59) = 1;
LABEL_7:
  LOBYTE(v11) = 1;
  *(_BYTE *)(v3 + 58) = 1;
  v12 = sub_1C0023FC0(a1, v6, v11);
  *(_DWORD *)(v3 + 88) = v12;
  *(_BYTE *)(v3 + 58) = 0;
  LODWORD(v14) = v12;
  sub_1C0005870(a2[49], 4u, 3u, 0x59u, (__int64)&unk_1C0015298, a2[28], v14);
  IoReuseIrp(v6, 0);
  return v12;
}
