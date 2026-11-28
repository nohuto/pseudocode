/*
 * XREFs of sub_1C00241B0 @ 0x1C00241B0
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C000F4BC @ 0x1C000F4BC (sub_1C000F4BC.c)
 *     sub_1C0023640 @ 0x1C0023640 (sub_1C0023640.c)
 */

__int64 __fastcall sub_1C00241B0(__int64 a1)
{
  __m128 *v2; // rbp
  _WORD *PoolWithTag; // rax
  int v4; // edx
  _WORD *v5; // rdi
  int v6; // eax
  int v7; // edx
  int v8; // ebx
  __m128 *v9; // rax
  int v10; // edx
  int v11; // eax
  int v12; // r9d
  __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+28h] [rbp-30h]
  __m128 v16; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(PoolType, 0xAuLL, 0x43627355u);
  v5 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v8 = -1073741670;
    LOBYTE(v4) = 2;
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), v4, 8, 27, (__int64)&unk_1C00154C8);
    goto LABEL_20;
  }
  *(_QWORD *)PoolWithTag = 0LL;
  PoolWithTag[4] = 0;
  v6 = sub_1C0023640(a1, 0, 0, 7, (__int64)PoolWithTag, 10, &v16);
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( v16.m128_i32[0] == 10 && *v5 == 10 && !v5[1] )
    {
      v9 = (__m128 *)ExAllocatePoolWithTag(PoolType, (unsigned __int16)v5[4], 0x43627355u);
      v2 = v9;
      if ( !v9 )
      {
        v8 = -1073741670;
        LOBYTE(v10) = 2;
        sub_1C00055E0(*(_QWORD *)(a1 + 1368), v10, 8, 30, (__int64)&unk_1C00154C8);
        goto LABEL_15;
      }
      sub_1C000D000(v9, 0, (unsigned __int16)v5[4]);
      sub_1C000D000(v2, 0, (unsigned __int16)v5[4]);
      v11 = sub_1C0023640(a1, 0, 0, 7, (__int64)v2, (unsigned __int16)v5[4], &v16);
      v8 = v11;
      if ( v11 < 0 )
      {
        LODWORD(v15) = v11;
        sub_1C000F4BC(*(_QWORD *)(a1 + 1368), 2u, 8u, 0x1Fu, (__int64)&unk_1C00154C8, v15);
        goto LABEL_15;
      }
      if ( v16.m128_i32[0] == (unsigned __int16)v5[4] )
        goto LABEL_15;
      v12 = 32;
    }
    else
    {
      v12 = 29;
    }
    LOBYTE(v7) = 4;
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), v7, 1, v12, (__int64)&unk_1C00154C8);
    v8 = -1073741668;
    goto LABEL_15;
  }
  LODWORD(v14) = v6;
  LOBYTE(v7) = 4;
  sub_1C00066F0(*(_QWORD *)(a1 + 1368), v7, 1, 28, (__int64)&unk_1C00154C8, v14);
LABEL_15:
  ExFreePoolWithTag(v5, 0x43627355u);
  if ( v8 >= 0 )
  {
    *(_QWORD *)(a1 + 1128) = v2;
    return (unsigned int)v8;
  }
  if ( v2 )
    ExFreePoolWithTag(v2, 0x43627355u);
LABEL_20:
  *(_QWORD *)(a1 + 1128) = 0LL;
  if ( v8 == -1073741637 )
    return 0;
  return (unsigned int)v8;
}
