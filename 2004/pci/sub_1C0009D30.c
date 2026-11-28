/*
 * XREFs of sub_1C0009D30 @ 0x1C0009D30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0004560 @ 0x1C0004560 (sub_1C0004560.c)
 *     sub_1C0004604 @ 0x1C0004604 (sub_1C0004604.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000EB84 @ 0x1C000EB84 (sub_1C000EB84.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C0009D30(__int64 a1, __int64 a2)
{
  __m128i si128; // xmm0
  unsigned int v5; // ebx
  unsigned int v6; // r11d
  char v7; // si
  __int64 v8; // rdi
  __int64 v9; // r10
  char v10; // cl
  __int16 v11; // ax
  __int64 result; // rax
  UCHAR v13; // dl
  int v14; // eax
  __int64 v15; // rcx
  ULONGLONG v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r10
  __int64 v19; // rax
  __int64 v20; // rax
  __int16 v21; // ax
  _BYTE v22[16]; // [rsp+30h] [rbp-C8h] BYREF
  __m128i v23; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-A8h]
  int v25[8]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v26; // [rsp+80h] [rbp-78h] BYREF
  _BYTE v27[4]; // [rsp+90h] [rbp-68h] BYREF
  int v28; // [rsp+94h] [rbp-64h]
  char v29[32]; // [rsp+B0h] [rbp-48h] BYREF

  sub_1C000FAC0(&v26, 0LL, 72LL);
  sub_1C000FAC0(v22, 0LL, 72LL);
  sub_1C000FAC0(a1 + 488, 0LL, 416LL);
  sub_1C000AB60(a1, v27, 16LL, 24LL);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1C002AFB0);
  v24 = si128.m128i_i64[0];
  v23 = si128;
  sub_1C000A2E0(a1, &v23, 16LL, 24LL);
  sub_1C000AB60(a1, &v23, 16LL, 24LL);
  sub_1C000A2E0(a1, v27, 16LL, 24LL);
  sub_1C000AB60(a1, v29, 48LL, 4LL);
  v25[0] = -1;
  sub_1C000A2E0(a1, v25, 48LL, 4LL);
  sub_1C000AB60(a1, v25, 48LL, 4LL);
  sub_1C000A2E0(a1, v29, 48LL, 4LL);
  if ( *(_BYTE *)(a1 + 41) != 1 || *(_BYTE *)(a1 + 42) != 1 || (v5 = 4, (*(_BYTE *)(a1 + 43) & 5) == 5) )
    v5 = 0;
  do
  {
    if ( v5 >= 5 )
      v6 = 0;
    else
      v6 = v23.m128i_u32[v5 + 1];
    v7 = 0;
    v8 = a2 + 32LL * v5;
    v9 = v23.m128i_u32[v5];
    v10 = 0;
    if ( (v9 & 0xFFFFFFFE) == 0 )
    {
      *(_WORD *)v8 = 0;
      *(_WORD *)(v8 + 4) = 0;
      goto LABEL_7;
    }
    if ( (v9 & 1) != 0 )
    {
      *(_BYTE *)(v8 + 1) = 1;
      v13 = 1;
      *(_WORD *)(v8 + 4) = 305;
    }
    else
    {
      *(_WORD *)(v8 + 4) = 128;
      v13 = 3;
      *(_BYTE *)(v8 + 1) = 3;
      if ( (v9 & 8) != 0 )
        *(_WORD *)(v8 + 4) = 132;
    }
    *(_BYTE *)(v8 + 2) = 1;
    if ( v13 == 3 && (v9 & 6) == 4 )
    {
      v16 = sub_1C0004560(v6, v9);
      v13 = 3;
      v17 = v18;
    }
    else
    {
      v14 = -4;
      if ( (v9 & 1) == 0 )
        v14 = -16;
      v15 = (unsigned int)v9 & v14;
      v16 = (unsigned int)-(int)v15;
      if ( ((v16 - 1) & v16) != 0 )
      {
        v16 = 4LL;
        if ( (v15 | 4) != v15 )
        {
          do
            v16 *= 2LL;
          while ( (v16 | v15) != v15 );
          v13 = *(_BYTE *)(v8 + 1);
        }
      }
      v17 = v9;
      if ( ((v13 - 3) & 0xFB) != 0 )
        goto LABEL_23;
    }
    v19 = v17 & 6;
    if ( v19 == 4 )
    {
      v7 = 1;
      v17 |= (unsigned __int64)v6 << 32;
    }
    else if ( v19 == 2 )
    {
      v17 &= 0xFFFFFu;
    }
LABEL_23:
    if ( RtlIoEncodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)(a2 + 32LL * v5), v13, v16, v16, 0LL, v17 | (v16 - 1)) < 0 )
      return 3221225473LL;
    v10 = v7;
LABEL_7:
    v11 = *(_WORD *)(a1 + 36);
    if ( v11 == 21299 )
    {
      v21 = *(_WORD *)(a1 + 38);
      if ( v21 != -30480 && v21 != -30592 || *(_BYTE *)(v8 + 1) != 3 || *(_DWORD *)(v8 + 8) != 0x2000000 )
        goto LABEL_9;
      *(_DWORD *)(v8 + 8) = 0x4000000;
      v11 = *(_WORD *)(a1 + 36);
    }
    if ( v11 == 4115
      && *(_WORD *)(a1 + 38) == 160
      && v5 == 1
      && *(_BYTE *)(v8 + 1) == 1
      && *(_DWORD *)(v8 + 8) == 1024
      && (v28 & 0xFFFFFFFC) == 0 )
    {
      *(_WORD *)v8 = 0;
      *(_WORD *)(v8 + 4) = 0;
    }
LABEL_9:
    if ( v10 && v5 != 5 )
    {
      v20 = 32LL * ++v5;
      *(_WORD *)(v20 + a2) = 0;
      *(_WORD *)(v20 + a2 + 4) = 0;
    }
    ++v5;
  }
  while ( v5 < 6 );
  result = sub_1C0004604(v25[0], v29[0], (_WORD *)(a2 + 192));
  if ( (int)result >= 0 )
    return sub_1C000EB84(a1, a2);
  return result;
}
