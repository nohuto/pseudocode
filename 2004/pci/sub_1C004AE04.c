/*
 * XREFs of sub_1C004AE04 @ 0x1C004AE04
 * Callers:
 *     sub_1C0042640 @ 0x1C0042640 (sub_1C0042640.c)
 *     sub_1C00541DC @ 0x1C00541DC (sub_1C00541DC.c)
 * Callees:
 *     sub_1C0006120 @ 0x1C0006120 (sub_1C0006120.c)
 *     sub_1C0007818 @ 0x1C0007818 (sub_1C0007818.c)
 *     sub_1C000C008 @ 0x1C000C008 (sub_1C000C008.c)
 *     sub_1C000C028 @ 0x1C000C028 (sub_1C000C028.c)
 *     sub_1C000C0BC @ 0x1C000C0BC (sub_1C000C0BC.c)
 *     sub_1C000C178 @ 0x1C000C178 (sub_1C000C178.c)
 *     sub_1C000C1DC @ 0x1C000C1DC (sub_1C000C1DC.c)
 *     sub_1C000C374 @ 0x1C000C374 (sub_1C000C374.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C001AA44 @ 0x1C001AA44 (sub_1C001AA44.c)
 *     sub_1C004AC5C @ 0x1C004AC5C (sub_1C004AC5C.c)
 *     sub_1C004B0D8 @ 0x1C004B0D8 (sub_1C004B0D8.c)
 */

__m128 *__fastcall sub_1C004AE04(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int16 a3,
        unsigned __int8 a4,
        unsigned int a5,
        char a6,
        char *a7)
{
  int v7; // r12d
  __m128 *PoolWithTag; // rdi
  char *v11; // rsi
  __int64 v12; // r14
  char v13; // r15
  char v14; // r15
  int v15; // r12d
  unsigned int v16; // r14d
  __int8 v17; // al
  int v18; // eax
  char v19; // r8
  int v20; // eax
  int v21; // r9d
  bool v22; // al
  int v23; // r9d
  bool v24; // al
  bool v25; // al
  unsigned __int8 v26; // dl
  int v28; // ecx
  __int64 v29; // [rsp+20h] [rbp-58h]
  __int64 v30; // [rsp+28h] [rbp-50h]
  unsigned __int8 v31; // [rsp+30h] [rbp-48h] BYREF
  __int8 v32; // [rsp+31h] [rbp-47h] BYREF
  char v33[70]; // [rsp+32h] [rbp-46h] BYREF

  v7 = a3;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PagedPool, 0x90uLL, 0x42696350u);
  if ( !PoolWithTag )
    return 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( a2 )
  {
    v12 = *(_QWORD *)(a2 + 104);
    if ( v12 )
      v11 = (char *)sub_1C004AC5C(*(_QWORD *)(a2 + 104), a5);
  }
  else
  {
    v11 = a7;
  }
  v13 = 1;
  if ( v11 )
    v13 = 0;
  else
    v11 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x108uLL, 0x42696350u);
  if ( !v11 )
  {
    ExFreePoolWithTag(PoolWithTag, 0x42696350u);
    return 0LL;
  }
  sub_1C000FAC0(PoolWithTag, 0, 0x90uLL);
  if ( v13 )
  {
    sub_1C004B0D8(v12, v11, a5);
  }
  else
  {
    *(_OWORD *)(v11 + 68) = 0LL;
    *((_DWORD *)v11 + 21) = 0;
    *(_OWORD *)(v11 + 168) = 0LL;
    *(_OWORD *)(v11 + 184) = 0LL;
    sub_1C000FAC0((__m128 *)(v11 + 104), 0, 0x40uLL);
  }
  v14 = 0;
  v15 = v7 << 8;
  v16 = v15 | a4;
  v33[0] = 0;
  v31 = 0;
  v32 = 0;
  if ( a2 )
  {
    v17 = *(_BYTE *)(a2 + 124);
    PoolWithTag[7].m128_i8[12] = v17;
    if ( !v17 && !sub_1C000C1DC(a1, v16, a5) )
    {
      v14 = 1;
      sub_1C0007818(a1, v16, a5, (__int64)v33, (__int64)&v31, (__int64)&v32);
      PoolWithTag[3].m128_i8[14] = a4;
      PoolWithTag[4].m128_i32[1] = v16;
      v18 = v31;
      PoolWithTag[3].m128_i8[15] = v31;
      PoolWithTag[4].m128_i32[2] = v15 | v18;
      PoolWithTag[4].m128_i8[0] = v32;
    }
  }
  else
  {
    v14 = 1;
  }
  v19 = a6;
  if ( !a6 )
  {
    v20 = sub_1C0006120(a1, v16, a5, 16, v29, v30);
    PoolWithTag[8].m128_i32[0] = v20;
    v21 = v20;
    if ( v20 )
    {
      sub_1C000C374(a1, v16, a5, v20, &PoolWithTag[5].m128_i32[3]);
      v21 = PoolWithTag[8].m128_i32[0];
    }
    v22 = sub_1C000C178(a1, v16, a5, v21);
    v23 = PoolWithTag[8].m128_i32[0];
    PoolWithTag[8].m128_i8[4] = v22;
    v24 = sub_1C000C0BC(a1, v16, a5, v23);
    PoolWithTag[8].m128_i8[5] = v24;
    v11[70] = v24;
    if ( PoolWithTag[8].m128_i32[0] && PoolWithTag[5].m128_i32[3] == 5 )
      v11[70] = 1;
    PoolWithTag[8].m128_i8[7] = sub_1C000C028(a1, v16, a5);
    v25 = sub_1C000C008(a1, v16, a5);
    v19 = 0;
    PoolWithTag[8].m128_i8[8] = v25;
  }
  if ( a2 )
  {
    PoolWithTag[2].m128_u64[1] = a2;
    if ( v14 )
    {
      v26 = PoolWithTag[3].m128_u8[15];
    }
    else
    {
      v28 = *(unsigned __int8 *)(a2 + 63);
      PoolWithTag[3].m128_i8[14] = v28;
      PoolWithTag[4].m128_i32[1] = v15 | v28;
      v26 = *(_BYTE *)(a2 + 76) - 1 + *(_BYTE *)(a2 + 97);
      PoolWithTag[3].m128_i8[15] = v26;
      PoolWithTag[4].m128_i32[2] = v15 | v26;
      PoolWithTag[4].m128_i8[0] = *(_BYTE *)(a2 + 77);
    }
    PoolWithTag[4].m128_i8[12] = v26 + 1;
    PoolWithTag[4].m128_i8[13] = *(_BYTE *)(a2 + 77);
  }
  PoolWithTag[2].m128_u64[0] = 0LL;
  PoolWithTag[3].m128_i32[2] &= 0xFFFFFF00;
  PoolWithTag[3].m128_i32[1] = a5;
  PoolWithTag[3].m128_i16[6] = a3;
  PoolWithTag[1].m128_u64[1] = (unsigned __int64)&PoolWithTag[1];
  PoolWithTag[1].m128_u64[0] = (unsigned __int64)&PoolWithTag[1];
  PoolWithTag[7].m128_i8[0] = v19;
  PoolWithTag[6].m128_i16[0] = 256;
  PoolWithTag[5].m128_i8[8] = 1;
  PoolWithTag[6].m128_i8[2] = 0;
  PoolWithTag[6].m128_u64[1] = (unsigned __int64)v11;
  PoolWithTag[7].m128_i8[1] = v14;
  PoolWithTag[3].m128_i8[0] = 1;
  if ( !v14 )
  {
    LOBYTE(v30) = PoolWithTag[4].m128_i8[0];
    LOBYTE(v29) = PoolWithTag[3].m128_i8[15];
    sub_1C001AA44(a1, v16, PoolWithTag[3].m128_u32[1], PoolWithTag[3].m128_u8[14], v29, v30);
  }
  return PoolWithTag;
}
