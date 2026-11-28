/*
 * XREFs of sub_1C0023880 @ 0x1C0023880
 * Callers:
 *     sub_1C0020210 @ 0x1C0020210 (sub_1C0020210.c)
 * Callees:
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 *     sub_1C0007E60 @ 0x1C0007E60 (sub_1C0007E60.c)
 *     sub_1C0008310 @ 0x1C0008310 (sub_1C0008310.c)
 *     sub_1C0008420 @ 0x1C0008420 (sub_1C0008420.c)
 *     sub_1C0008590 @ 0x1C0008590 (sub_1C0008590.c)
 *     sub_1C0008620 @ 0x1C0008620 (sub_1C0008620.c)
 *     __security_check_cookie @ 0x1C000B5B0 (__security_check_cookie.c)
 *     sub_1C000CCC0 @ 0x1C000CCC0 (sub_1C000CCC0.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C0010080 @ 0x1C0010080 (sub_1C0010080.c)
 *     sub_1C0010CE4 @ 0x1C0010CE4 (sub_1C0010CE4.c)
 *     sub_1C0010DB8 @ 0x1C0010DB8 (sub_1C0010DB8.c)
 */

__int64 __fastcall sub_1C0023880(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rsi
  __m128i *v8; // r12
  __m128 *v9; // r15
  __int64 v10; // rdx
  int v11; // ebx
  __m128 *PoolWithTag; // rax
  __m128 *v13; // rsi
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rbx
  __m128 *v19; // rax
  int v20; // edx
  __m128i *v21; // rsi
  int v22; // edx
  unsigned __int8 v23; // r12
  _WORD *v24; // rax
  int i; // ecx
  unsigned __int64 v26; // r14
  __m128 *v27; // rax
  int v28; // edx
  __m128i *v29; // rbx
  __int64 v30; // rcx
  __int16 v31; // si
  int v32; // edx
  _DWORD *v33; // r14
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  __m128 *v37; // rax
  int v38; // r9d
  unsigned __int64 v39; // rsi
  __int64 v40; // r14
  __m128 *v41; // rax
  int v42; // edx
  int v43; // [rsp+20h] [rbp-A8h]
  int v44; // [rsp+20h] [rbp-A8h]
  int v45; // [rsp+20h] [rbp-A8h]
  _DWORD v46[2]; // [rsp+68h] [rbp-60h] BYREF

  v4 = *(_QWORD *)(a2 + 184);
  v5 = a1[29];
  v8 = 0LL;
  v9 = 0LL;
  v10 = *(unsigned int *)(v4 + 8);
  if ( (_DWORD)v10 )
  {
    if ( (_DWORD)v10 == 1 )
    {
      v11 = sub_1C0008620(v5, (__int64)v46);
      if ( v11 < 0 )
      {
        *(_QWORD *)(a2 + 56) = 0LL;
        sub_1C0005870(a1[49], 2u, 8u, 0x39u, (__int64)&unk_1C00157E0, a1[28], v11);
      }
      else
      {
        PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PagedPool, 0x50uLL, 0x43627355u);
        v13 = PoolWithTag;
        if ( PoolWithTag )
          sub_1C000D000(PoolWithTag, 0, 0x50uLL);
        if ( !v13 )
        {
          *(_QWORD *)(a2 + 56) = 0LL;
          return 3221225626LL;
        }
        sub_1C000D000(v13, 0, 0x50uLL);
        v44 = v46[1];
        sub_1C0008590((wchar_t *)v13, 0x50uLL, L"%4.4x.%4.4x.%4.4x.%3.3d.%3.3d.%3.3d.%3.3d.%3.3d.%3.3d", v46[0]);
        *(_QWORD *)(a2 + 56) = v13;
        sub_1C0008420(a1[49], v15, v16, v17, v44, a1[28], (const wchar_t *)v13);
      }
    }
    else
    {
      v11 = *(_DWORD *)(a2 + 48);
      sub_1C0010080(a1[49], v10, 2u, 0x36u, (__int64)&unk_1C00157E0, v10, v11);
    }
LABEL_65:
    if ( v11 < 0 )
    {
      if ( v8 )
        ExFreePoolWithTag(v8, 0x43627355u);
      goto LABEL_17;
    }
    goto LABEL_16;
  }
  v18 = a1[30];
  if ( !*(_QWORD *)(v18 + 64) )
  {
    if ( !*(_QWORD *)(v18 + 16)
      || (LOBYTE(v10) = 4,
          sub_1C0005520(a1[49], v10, 2, 46, (__int64)&unk_1C00157E0, a1[28]),
          (v23 = *(_BYTE *)(*(_QWORD *)(v18 + 16) + 7LL)) == 0) )
    {
      v23 = *(_BYTE *)(***(_QWORD ***)(v18 + 8) + 8LL);
      if ( v23 )
      {
        sub_1C0010CE4(a1[49], v10, a3, a4, v43);
      }
      else
      {
        if ( P )
        {
          LOBYTE(v10) = 4;
          sub_1C0005520(a1[49], v10, 2, 48, (__int64)&unk_1C00157E0, a1[28]);
          v24 = P;
          for ( i = 0; *v24; ++v24 )
            ++i;
          v26 = (unsigned int)(2 * i);
          v27 = (__m128 *)ExAllocatePoolWithTag(PagedPool, v26 + 2, 0x43627355u);
          v29 = (__m128i *)v27;
          if ( v27 )
            sub_1C000D000(v27, 0, v26 + 2);
          if ( !v29 )
          {
            *(_QWORD *)(a2 + 56) = 0LL;
            LOBYTE(v28) = 2;
            sub_1C00055E0(a1[49], v28, 8, 49, (__int64)&unk_1C00157E0);
            return 3221225626LL;
          }
          sub_1C000CCC0(v29, (unsigned __int64)P, v26);
          *(_QWORD *)(a2 + 56) = v29;
          v11 = 0;
          goto LABEL_16;
        }
        v30 = a1[49];
        if ( !*(_BYTE *)(v5 + 111) )
        {
          LOBYTE(v10) = 4;
          sub_1C0005520(v30, v10, 2, 51, (__int64)&unk_1C00157E0, a1[28]);
          v11 = *(_DWORD *)(a2 + 48);
          v8 = 0LL;
          goto LABEL_65;
        }
        LOBYTE(v10) = 4;
        sub_1C0005520(v30, v10, 2, 50, (__int64)&unk_1C00157E0, a1[28]);
        v23 = *(_BYTE *)(v5 + 111);
      }
    }
    v31 = *(_WORD *)(v4 + 18);
    if ( !v31 )
      v31 = 1033;
    v33 = ExAllocatePoolWithTag(PoolType, 4uLL, 0x43627355u);
    if ( v33 )
    {
      *v33 = 0;
      while ( 1 )
      {
        v11 = sub_1C0007E60((_QWORD *)a1[29], v23, v31, (__int64)v33, 4u);
        if ( v11 >= 0 )
          break;
        if ( v31 == 1033 )
        {
          sub_1C0010DB8(a1[49], v34, v35, v36, v45);
LABEL_43:
          if ( v11 >= 0 )
            goto LABEL_57;
          goto LABEL_51;
        }
        v31 = 1033;
      }
      if ( *(_BYTE *)v33 <= 4u )
      {
        v11 = -1073741668;
        goto LABEL_56;
      }
      v37 = (__m128 *)ExAllocatePoolWithTag(PoolType, *(unsigned __int8 *)v33, 0x43627355u);
      v9 = v37;
      if ( !v37 )
      {
        v11 = -1073741670;
        v38 = 43;
        goto LABEL_55;
      }
      sub_1C000D000(v37, 0, *(unsigned __int8 *)v33);
      v11 = sub_1C0007E60((_QWORD *)a1[29], v23, v31, (__int64)v9, *(unsigned __int8 *)v33);
      if ( v11 >= 0 )
      {
        if ( *(_BYTE *)v33 != v9->m128_i8[0] )
        {
          v11 = -1073741668;
          goto LABEL_51;
        }
        goto LABEL_43;
      }
LABEL_51:
      if ( v9 )
        ExFreePoolWithTag(v9, 0x43627355u);
    }
    else
    {
      v11 = -1073741670;
      v38 = 41;
LABEL_55:
      LOBYTE(v32) = 2;
      sub_1C00055E0(a1[49], v32, 8, v38, (__int64)&unk_1C00157E0);
    }
LABEL_56:
    v9 = 0LL;
LABEL_57:
    if ( v33 )
      ExFreePoolWithTag(v33, 0x43627355u);
    if ( v11 < 0 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      LOBYTE(v34) = 2;
      sub_1C0005520(a1[49], v34, 8, 53, (__int64)&unk_1C00157E0, a1[28]);
      v8 = 0LL;
    }
    else
    {
      v39 = ((unsigned __int64)v9->m128_u8[0] - 2) >> 1;
      v40 = (unsigned int)(2 * v39);
      v41 = (__m128 *)ExAllocatePoolWithTag(PagedPool, v40 + 2, 0x43627355u);
      if ( !v41 )
      {
        v11 = -1073741670;
        LOBYTE(v42) = 2;
        sub_1C00055E0(a1[49], v42, 8, 52, (__int64)&unk_1C00157E0);
        goto LABEL_17;
      }
      v8 = (__m128i *)v41;
      sub_1C000D000(v41, 0, v40 + 2);
      sub_1C000CCC0(v8, (unsigned __int64)v9->m128_u64 + 2, (unsigned int)v40);
      v8->m128i_i16[(unsigned int)v39] = 0;
      *(_QWORD *)(a2 + 56) = v8;
    }
    goto LABEL_65;
  }
  v19 = (__m128 *)ExAllocatePoolWithTag(PagedPool, *(unsigned __int16 *)(v18 + 56) + 2LL, 0x43627355u);
  v21 = (__m128i *)v19;
  if ( v19 )
    sub_1C000D000(v19, 0, *(unsigned __int16 *)(v18 + 56) + 2LL);
  if ( !v21 )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    LOBYTE(v20) = 2;
    sub_1C00055E0(a1[49], v20, 8, 45, (__int64)&unk_1C00157E0);
    return 3221225626LL;
  }
  sub_1C000CCC0(v21, *(_QWORD *)(v18 + 64), *(unsigned __int16 *)(v18 + 56));
  *(_QWORD *)(a2 + 56) = v21;
  v11 = 0;
  LOBYTE(v22) = 4;
  sub_1C0005520(a1[49], v22, 2, 44, (__int64)&unk_1C00157E0, a1[28]);
LABEL_16:
  sub_1C0008310(a1[49], 4u, 2u, 0x37u, (__int64)&unk_1C00157E0, a1[28], *(const char **)(a2 + 56));
LABEL_17:
  if ( v9 )
    ExFreePoolWithTag(v9, 0x43627355u);
  return (unsigned int)v11;
}
