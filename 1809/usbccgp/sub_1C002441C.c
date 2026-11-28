/*
 * XREFs of sub_1C002441C @ 0x1C002441C
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C000F4BC @ 0x1C000F4BC (sub_1C000F4BC.c)
 *     sub_1C0011F44 @ 0x1C0011F44 (sub_1C0011F44.c)
 *     sub_1C0023640 @ 0x1C0023640 (sub_1C0023640.c)
 */

__int64 __fastcall sub_1C002441C(__int64 *a1)
{
  unsigned int *v3; // rbp
  int *PoolWithTag; // rax
  int v5; // edx
  int *v6; // rsi
  int v7; // eax
  SIZE_T v8; // rdx
  int v9; // ebx
  unsigned __int8 v10; // al
  __m128 *v11; // rax
  int v12; // edx
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // r9d
  int v16; // r9d
  __int64 v17; // [rsp+28h] [rbp-40h]
  __int64 v18; // [rsp+28h] [rbp-40h]
  __m128 v19; // [rsp+70h] [rbp+8h] BYREF

  if ( a1[141] )
    return 0LL;
  v3 = 0LL;
  PoolWithTag = (int *)ExAllocatePoolWithTag(PoolType, 0x10uLL, 0x43627355u);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v9 = -1073741670;
    LOBYTE(v5) = 2;
    sub_1C00055E0(a1[171], v5, 8, 20, (__int64)&unk_1C00154C8);
LABEL_27:
    a1[140] = 0LL;
    if ( v9 == -1073741637 )
      return 0;
    return (unsigned int)v9;
  }
  *(_QWORD *)PoolWithTag = 0LL;
  *((_QWORD *)PoolWithTag + 1) = 0LL;
  v7 = sub_1C0023640((__int64)a1, 0, 0, 4, (__int64)PoolWithTag, 16, &v19);
  v9 = v7;
  if ( v7 < 0 )
  {
    LODWORD(v17) = v7;
    LOBYTE(v8) = 4;
    sub_1C00066F0(a1[171], v8, 1, 21, (__int64)&unk_1C00154C8, v17);
    goto LABEL_22;
  }
  if ( v19.m128_i32[0] == 16
    && v6[1] == 262400
    && (v10 = *((_BYTE *)v6 + 8)) != 0
    && (v8 = (unsigned int)*v6, v8 == 24LL * v10 + 16) )
  {
    v11 = (__m128 *)ExAllocatePoolWithTag(PoolType, v8, 0x43627355u);
    v3 = (unsigned int *)v11;
    if ( !v11 )
    {
      v9 = -1073741670;
      v15 = 23;
LABEL_19:
      LOBYTE(v12) = 2;
      sub_1C00055E0(a1[171], v12, 8, v15, (__int64)&unk_1C00154C8);
      goto LABEL_22;
    }
    sub_1C000D000(v11, 0, (unsigned int)*v6);
    v13 = sub_1C0023640((__int64)a1, 0, 0, 4, (__int64)v3, *v6, &v19);
    v9 = v13;
    if ( v13 < 0 )
    {
      LODWORD(v18) = v13;
      sub_1C000F4BC(a1[171], 2u, 8u, 0x18u, (__int64)&unk_1C00154C8, v18);
      goto LABEL_22;
    }
    v14 = v19.m128_i32[0];
    if ( v19.m128_i32[0] == *v6 && RtlCompareMemory(v6, v3, 0x10uLL) == 16 )
    {
      v9 = sub_1C0011F44(v3, v14, a1[7], *(unsigned __int16 *)(a1[7] + 2));
      if ( v9 >= 0 )
        goto LABEL_22;
      v15 = 26;
      goto LABEL_19;
    }
    v16 = 25;
  }
  else
  {
    v16 = 22;
  }
  LOBYTE(v8) = 2;
  sub_1C00055E0(a1[171], v8, 8, v16, (__int64)&unk_1C00154C8);
  v9 = -1073741811;
LABEL_22:
  ExFreePoolWithTag(v6, 0x43627355u);
  if ( v9 < 0 )
  {
    if ( v3 )
      ExFreePoolWithTag(v3, 0x43627355u);
    goto LABEL_27;
  }
  a1[140] = (__int64)v3;
  return (unsigned int)v9;
}
