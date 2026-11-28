/*
 * XREFs of sub_1C000FA74 @ 0x1C000FA74
 * Callers:
 *     sub_1C0010C20 @ 0x1C0010C20 (sub_1C0010C20.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0007D30 @ 0x1C0007D30 (sub_1C0007D30.c)
 *     sub_1C0007DA0 @ 0x1C0007DA0 (sub_1C0007DA0.c)
 *     sub_1C00086F0 @ 0x1C00086F0 (sub_1C00086F0.c)
 */

void __fastcall sub_1C000FA74(__int64 a1)
{
  int v2; // eax
  int v3; // edx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // eax
  int v7; // edx
  int v8; // [rsp+20h] [rbp-18h]
  int v9; // [rsp+28h] [rbp-10h]
  __int64 v10; // [rsp+28h] [rbp-10h]
  PVOID v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = sub_1C00086F0(*(PVOID *)(a1 + 1344), &v11);
  if ( v2 >= 0 )
  {
    *(_WORD *)v11 = 88;
    *((_WORD *)v11 + 1) = 0;
    *((_QWORD *)v11 + 3) = 0LL;
    v6 = sub_1C0007DA0(a1, (__int64)v11, v4, v5, v8, 1);
    if ( v6 < 0 )
    {
      LODWORD(v10) = v6;
      LOBYTE(v7) = 2;
      sub_1C00066F0(*(_QWORD *)(a1 + 1368), v7, 8, 17, (__int64)&unk_1C00152A8, v10);
    }
    sub_1C0007D30(*(PVOID *)(a1 + 1344), v11);
  }
  else
  {
    v9 = v2;
    LOBYTE(v3) = 2;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), v3, 8, 16, (__int64)&unk_1C00152A8, v9);
  }
}
