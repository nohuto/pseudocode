/*
 * XREFs of sub_1C0048C70 @ 0x1C0048C70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000463C @ 0x1C000463C (sub_1C000463C.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0046020 @ 0x1C0046020 (sub_1C0046020.c)
 *     sub_1C0046A2C @ 0x1C0046A2C (sub_1C0046A2C.c)
 *     sub_1C004AC5C @ 0x1C004AC5C (sub_1C004AC5C.c)
 *     sub_1C004ACF0 @ 0x1C004ACF0 (sub_1C004ACF0.c)
 *     sub_1C004AD54 @ 0x1C004AD54 (sub_1C004AD54.c)
 */

__int64 __fastcall sub_1C0048C70(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, __m128 *a5)
{
  int v6; // esi
  int v8; // ecx
  __int64 v9; // r9
  unsigned int v10; // edx
  int v11; // ecx
  unsigned int v12; // edx
  int v13; // ecx
  unsigned int v14; // edx
  int v15; // ecx
  __int64 v16; // rax
  int v17; // eax
  __int32 *v18; // rcx
  int v19; // edx
  __int64 v20; // rax
  __int8 *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int128 v24; // xmm0
  __int16 v25; // cx
  __int64 v26; // rax
  int v27; // ecx
  __int64 result; // rax
  char v29; // al
  __m128 *v30; // r8
  __int64 v31; // rcx
  int v32; // eax
  __int16 v33; // ax
  __int32 v34; // ecx
  __int64 v35; // rcx
  __int16 v36; // ax
  __int32 v37; // ecx
  __int16 v38; // r8
  __int32 *v39; // rax
  __int16 v40; // ax
  int v41; // [rsp+30h] [rbp-158h] BYREF
  unsigned int v42[3]; // [rsp+34h] [rbp-154h] BYREF
  __m128 v43; // [rsp+40h] [rbp-148h] BYREF
  char v44[260]; // [rsp+58h] [rbp-130h] BYREF
  int v45; // [rsp+15Ch] [rbp-2Ch]

  v6 = 0;
  v41 = 0;
  sub_1C000FAC0(&v43, 0, 0x120uLL);
  v42[0] = 0;
  if ( a4 < 0x540u )
    return 3221225473LL;
  if ( a4 > 0x590u )
    a4 = 1424;
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) > 1u )
    return 3221225485LL;
  sub_1C000FAC0(a5, 0, a4);
  a5->m128_i32[0] = 131104;
  a5[1].m128_u64[0] = (unsigned __int64)nullsub_1;
  a5[1].m128_u64[1] = (unsigned __int64)nullsub_1;
  v8 = 0;
  a5->m128_u64[1] = a1;
  v9 = 32LL;
  a5[19].m128_i8[8] = *(_BYTE *)(a1 + 54);
  a5[19].m128_i8[9] = *(_BYTE *)(a1 + 60);
  if ( (*(_BYTE *)(a1 + 1400) & 2) != 0 )
    v8 = 8;
  v10 = v8 | a5[22].m128_i32[2] & 0xFFFFFFF7;
  v11 = 0;
  a5[22].m128_i32[2] = v10;
  if ( (*(_DWORD *)(a1 + 1400) & 0x4000LL) != 0 )
    v11 = 16;
  v12 = v11 | v10 & 0xFFFFFFEF;
  v13 = 0;
  a5[22].m128_i32[2] = v12;
  if ( (*(_DWORD *)(a1 + 1400) & 0x8000LL) != 0 )
    v13 = 32;
  v14 = v13 | v12 & 0xFFFFFFDF;
  a5[22].m128_i32[2] = v14;
  v15 = v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 1400) >> 10)) & 0x40;
  a5[22].m128_i32[2] = v15;
  v16 = *(_QWORD *)(a1 + 1424);
  if ( (v16 & 0x4000000000000LL) != 0 )
  {
    v15 |= 0x1000000u;
    a5[22].m128_i32[2] = v15;
    v16 = *(_QWORD *)(a1 + 1424);
  }
  if ( (v16 & 0x20) != 0 )
  {
    v15 |= 0x100u;
    a5[22].m128_i32[2] = v15;
    v16 = *(_QWORD *)(a1 + 1424);
  }
  if ( (v16 & 0x40000000000LL) != 0 )
  {
    v15 |= 0x4000u;
    a5[22].m128_i32[2] = v15;
  }
  v17 = v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)((unsigned __int8)*(_DWORD *)(a1 + 1416) << 6)) & 0x80;
  a5[22].m128_i32[2] = v17;
  a5[21].m128_i32[0] = *(_DWORD *)(a1 + 1376);
  a5[83].m128_i32[2] = *(_DWORD *)(a1 + 1408);
  if ( (*(_DWORD *)(a1 + 1400) & 0x4000004) != 0 )
  {
    v17 |= 0x4000000u;
    a5[22].m128_i32[2] = v17;
  }
  v18 = *(__int32 **)(a1 + 200);
  if ( v18 )
  {
    a5[20].m128_i32[3] = *v18;
    if ( (*(_DWORD *)(a1 + 1424) & 0x100000) != 0 )
    {
      v17 |= 0x200u;
      a5[22].m128_i32[2] = v17;
    }
    v19 = v17 ^ ((unsigned __int16)v17 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)(*(_QWORD *)(a1 + 200) + 96LL) << 10)) & 0x400;
    a5[22].m128_i32[2] = v19;
    v20 = *(_QWORD *)(a1 + 1424);
    if ( (v20 & 0x8000000) != 0 )
    {
      v19 |= 0x1000u;
      a5[22].m128_i32[2] = v19;
      v20 = *(_QWORD *)(a1 + 1424);
    }
    if ( (v20 & 0x10000000) != 0 )
      a5[22].m128_i32[2] = v19 | 0x2000;
    a5[19].m128_i16[5] = *(_WORD *)(*(_QWORD *)(a1 + 200) + 112LL);
    a5[19].m128_i16[6] = *(_WORD *)(*(_QWORD *)(a1 + 200) + 114LL);
    a5[19].m128_i16[7] = *(_WORD *)(*(_QWORD *)(a1 + 200) + 272LL);
    a5[20].m128_i16[0] = *(_WORD *)(*(_QWORD *)(a1 + 200) + 276LL);
    a5[20].m128_i16[2] = *(_WORD *)(*(_QWORD *)(a1 + 200) + 282LL);
    a5[20].m128_i8[6] = (unsigned int)sub_1C0046020(a1, (const WCHAR *)L"AcsNotRequired") == 2;
    if ( (unsigned int)sub_1C0046020(a1, (const WCHAR *)L"DoNotUseAcs") == 2 )
      a5[19].m128_i16[7] = 0;
    if ( (*(_QWORD *)(a1 + 1424) & 0x1000000000000LL) != 0 )
      a5[22].m128_i32[2] |= 0x800000u;
    v21 = &a5[22].m128_i8[12];
    v22 = *(_QWORD *)(a1 + 200) + 773LL;
    v23 = 7LL;
    do
    {
      v21 += 128;
      v24 = *(_OWORD *)v22;
      v22 += 128LL;
      *((_OWORD *)v21 - 8) = v24;
      *((_OWORD *)v21 - 7) = *(_OWORD *)(v22 - 112);
      *((_OWORD *)v21 - 6) = *(_OWORD *)(v22 - 96);
      *((_OWORD *)v21 - 5) = *(_OWORD *)(v22 - 80);
      *((_OWORD *)v21 - 4) = *(_OWORD *)(v22 - 64);
      *((_OWORD *)v21 - 3) = *(_OWORD *)(v22 - 48);
      *((_OWORD *)v21 - 2) = *(_OWORD *)(v22 - 32);
      *((_OWORD *)v21 - 1) = *(_OWORD *)(v22 - 16);
      --v23;
    }
    while ( v23 );
    *(_OWORD *)v21 = *(_OWORD *)v22;
    *((_OWORD *)v21 + 1) = *(_OWORD *)(v22 + 16);
    *((_OWORD *)v21 + 2) = *(_OWORD *)(v22 + 32);
    *((_OWORD *)v21 + 3) = *(_OWORD *)(v22 + 48);
    *((_QWORD *)v21 + 8) = *(_QWORD *)(v22 + 64);
    *((_DWORD *)v21 + 18) = *(_DWORD *)(v22 + 72);
    if ( a4 == 1424 && (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 40LL) & 0xFu) >= 2 )
    {
      a5[84].m128_u64[0] = (unsigned __int64)sub_1C0054790;
      a5[84].m128_u64[1] = (unsigned __int64)sub_1C00165C0;
      a5[85].m128_u64[0] = (unsigned __int64)sub_1C000EFF0;
      a5[86].m128_u64[1] = (unsigned __int64)sub_1C0016880;
    }
    a5[87].m128_u64[0] = (unsigned __int64)sub_1C0016850;
    v25 = *(_WORD *)(*(_QWORD *)(a1 + 200) + 1792LL);
    a5[87].m128_u64[1] = (unsigned __int64)sub_1C0066040;
    a5[88].m128_u64[0] = (unsigned __int64)sub_1C0016750;
    goto LABEL_36;
  }
  v39 = *(__int32 **)(a1 + 192);
  if ( v39 )
  {
    a5[20].m128_i32[3] = *v39;
    v25 = *(_WORD *)(*(_QWORD *)(a1 + 192) + 44LL);
    a5[87].m128_u64[0] = (unsigned __int64)sub_1C0016850;
LABEL_36:
    a5[20].m128_i16[1] = v25;
    a5[88].m128_u64[1] = (unsigned __int64)sub_1C00687F0;
  }
  a5[85].m128_u64[1] = (unsigned __int64)sub_1C000EF90;
  a5[86].m128_u64[0] = (unsigned __int64)sub_1C0016900;
  v26 = *(_QWORD *)(a1 + 1400);
  if ( (v26 & 2) != 0 )
  {
    a5[20].m128_i8[7] = *(_BYTE *)(a1 + 1088);
    a5[20].m128_i8[8] = *(_BYTE *)(a1 + 1089);
    v26 = *(_QWORD *)(a1 + 1400);
  }
  v27 = 0;
  if ( (v26 & 0x100000) != 0 )
    v27 = 2048;
  a5[22].m128_i32[2] = v27 | a5[22].m128_i32[2] & 0xFFFFF7FF;
  result = sub_1C0046A2C(*(_QWORD *)(a1 + 144), *(_DWORD *)(a1 + 32), (const WCHAR *)L"BiosConfig", v9, (char *)&v43);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)sub_1C0046020(a1, (const WCHAR *)L"EnableAllBridgeInterrupts") == 2 )
      a5[22].m128_i32[2] |= 0x10000u;
    result = sub_1C004AD54(a1, a1 + 488, &a5[9].m128_u16[4]);
    if ( (int)result >= 0 )
    {
      v29 = v45;
      if ( (v45 & 1) != 0 )
        a5[13].m128_i8[8] = 1;
      if ( (v29 & 2) != 0 )
        a5[9].m128_i8[8] = 1;
      if ( (v29 & 4) != 0 )
        a5[11].m128_i8[8] = 1;
      v30 = a5 + 2;
      if ( (*(_QWORD *)(a1 + 1400) & 0x8000000000LL) != 0 )
      {
        result = sub_1C004ACF0(a1, a1 + 224, v30);
        if ( (int)result < 0 )
          return result;
      }
      else
      {
        result = sub_1C004ACF0(a1, v44, v30);
        if ( (int)result < 0 )
          return result;
      }
      if ( sub_1C000463C(a1) )
      {
        a5[22].m128_i32[2] |= 1u;
        if ( (*(_DWORD *)(a1 + 1424) & 0x800LL) != 0 && (*(_BYTE *)(a1 + 1400) & 4) != 0 )
        {
          v40 = *(_WORD *)(a1 + 1080);
          if ( (v40 & 1) != 0 )
          {
            a5[13].m128_i8[8] = 1;
            v40 = *(_WORD *)(a1 + 1080);
          }
          if ( (v40 & 2) != 0 )
          {
            a5[9].m128_i8[8] = 1;
            a5[11].m128_i8[8] = 1;
          }
        }
      }
      v32 = *(unsigned __int8 *)(a1 + 60);
      if ( (_BYTE)v32 )
      {
        sub_1C000AB60(v31, (unsigned __int8 *)&v41, v32 + 36, 4u);
        v33 = v41;
        if ( (v41 & 0x200000) != 0 )
          a5[22].m128_i32[2] |= 0x40000u;
        v34 = a5[22].m128_i32[2];
        if ( (v33 & 0x40) != 0 )
        {
          v34 |= 0x80000u;
          a5[22].m128_i32[2] = v34;
        }
        if ( (v33 & 0x80u) != 0 )
        {
          v34 |= 0x100000u;
          a5[22].m128_i32[2] = v34;
        }
        if ( (v33 & 0x100) != 0 )
        {
          v34 |= 0x200000u;
          a5[22].m128_i32[2] = v34;
        }
        if ( (v33 & 0x200) != 0 )
          a5[22].m128_i32[2] = v34 | 0x400000;
        sub_1C000AB60(a1, (unsigned __int8 *)v42, *(unsigned __int8 *)(a1 + 60) + 20, 4u);
        a5[20].m128_i16[5] = v42[0] >> 19;
      }
      if ( *(_BYTE *)(a1 + 61) && (*(_DWORD *)(a1 + 1628) & 1) != 0 )
        a5[22].m128_u64[0] = a1 + 1576;
      v35 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 952LL);
      if ( v35 )
        a5[21].m128_u64[1] = sub_1C004AC5C(v35, *(unsigned int *)(a1 + 32));
      v36 = *(_WORD *)(a1 + 1086);
      if ( (v36 & 4) != 0 )
      {
        a5[22].m128_i32[2] |= 2u;
        v36 = *(_WORD *)(a1 + 1086);
      }
      v37 = a5[22].m128_i32[2];
      LOBYTE(v38) = v36;
      if ( (v36 & 8) != 0 && (v36 & 0x10) == 0 )
      {
        v37 |= 4u;
        a5[22].m128_i32[2] = v37;
        v38 = *(_WORD *)(a1 + 1086);
      }
      if ( (v38 & 8) != 0 )
      {
        v37 |= 0x2000000u;
        a5[22].m128_i32[2] = v37;
      }
      if ( (*(_QWORD *)(a1 + 1424) & 0x80000000000LL) != 0 )
      {
        v37 |= 0x8000u;
        a5[22].m128_i32[2] = v37;
      }
      if ( (*(_QWORD *)(a1 + 1400) & 0x100000000LL) != 0 )
        v6 = 0x20000;
      a5[22].m128_i32[2] = v6 | v37 & 0xFFFDFFFF;
      return 0LL;
    }
  }
  return result;
}
