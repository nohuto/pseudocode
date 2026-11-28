/*
 * XREFs of sub_1C002314C @ 0x1C002314C
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0007D30 @ 0x1C0007D30 (sub_1C0007D30.c)
 *     sub_1C0007DA0 @ 0x1C0007DA0 (sub_1C0007DA0.c)
 *     sub_1C00086F0 @ 0x1C00086F0 (sub_1C00086F0.c)
 *     sub_1C00087B0 @ 0x1C00087B0 (sub_1C00087B0.c)
 *     sub_1C000C650 @ 0x1C000C650 (sub_1C000C650.c)
 */

__int64 __fastcall sub_1C002314C(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // eax
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // esi
  int v8; // eax
  int v9; // edx
  int v11; // [rsp+20h] [rbp-20h]
  __int64 v12; // [rsp+28h] [rbp-18h]
  int v13; // [rsp+28h] [rbp-18h]
  int v14; // [rsp+30h] [rbp-10h]
  int v15; // [rsp+38h] [rbp-8h]
  PVOID v16; // [rsp+60h] [rbp+20h] BYREF

  v1 = a1 + 96;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_WORD *)(a1 + 112) = 0;
  v3 = sub_1C00086F0(*(PVOID *)(a1 + 1344), &v16);
  v7 = v3;
  if ( v3 < 0 )
  {
    v13 = v3;
    LOBYTE(v4) = 2;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), v4, 8, 31, (__int64)&unk_1C00152A8, v13);
  }
  else
  {
    *((_WORD *)v16 + 1) = 11;
    *(_WORD *)v16 = 136;
    *((_DWORD *)v16 + 9) = 18;
    *((_QWORD *)v16 + 6) = 0LL;
    *((_QWORD *)v16 + 5) = v1;
    *((_BYTE *)v16 + 131) = 1;
    *((_BYTE *)v16 + 130) = 0;
    *((_WORD *)v16 + 66) = 0;
    *((_QWORD *)v16 + 7) = 0LL;
    v8 = sub_1C0007DA0(a1, (__int64)v16, v5, v6, v11, 1);
    v7 = v8;
    if ( v8 < 0 )
    {
      LODWORD(v12) = v8;
      LOBYTE(v9) = 2;
      sub_1C00066F0(*(_QWORD *)(a1 + 1368), v9, 8, 33, (__int64)&unk_1C00152A8, v12);
      sub_1C000C650(a1, v7, *((_DWORD *)v16 + 1), -1610612734, 1195656262, 0LL, 0);
    }
    else
    {
      v15 = 18;
      v14 = *((_DWORD *)v16 + 9);
      sub_1C00087B0(*(_QWORD *)(a1 + 1368), 4u, 1u, 0x20u, (__int64)&unk_1C00152A8, v1, v14, v15);
    }
    sub_1C0007D30(*(PVOID *)(a1 + 1344), v16);
  }
  return v7;
}
