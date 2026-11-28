/*
 * XREFs of u8_ownsCopy_8u @ 0x18015B660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__m128i *__fastcall u8_ownsCopy_8u(const __m128i *a1, __m128i *a2, __int64 a3)
{
  __int64 v3; // rax
  const __m128i *v4; // rdi
  __m128i *v6; // r9
  __int64 v7; // r10
  __int64 v8; // xmm0_8
  __int64 v9; // xmm1_8
  __int64 v10; // xmm2_8
  __int64 v11; // xmm3_8
  __int64 v12; // xmm0_8
  __int64 v13; // xmm1_8
  __int64 v14; // xmm0_8
  __int32 v15; // ebx
  __int64 v16; // r10
  __int64 v17; // r10
  __int64 v19; // rbx
  __m128i v20; // xmm1
  __int64 v21; // r10
  bool v22; // cc
  __int64 v23; // r10
  __m128i v24; // xmm0
  __m128i v25; // xmm1
  __int64 v26; // r10
  __m128i v27; // xmm0
  __m128i v28; // xmm1
  __m128i v29; // xmm2
  __m128i v30; // xmm3
  unsigned __int64 v31; // rdi
  __int64 v32; // r10
  const __m128i *v33; // rbx
  unsigned __int64 v34; // rax
  __m128i *v35; // rax
  __int64 i; // r10
  __m128i v37; // xmm0
  __m128i v38; // xmm1
  __m128i v39; // xmm2
  __m128i v40; // xmm3
  __m128i v41; // xmm4
  __m128i v42; // xmm0
  __m128i v43; // xmm1
  __m128i v44; // xmm2
  __m128i v45; // xmm3
  __m128i v46; // xmm4
  __m128i si128; // xmm0
  __m128i v48; // xmm1
  __m128i v49; // xmm2
  __m128i v50; // xmm3
  __m128i v51; // xmm4
  int *v62; // r8
  char *v63; // rbx
  char v64; // dl
  __int64 v65; // rcx
  int v66; // r8d
  int v67; // r8d
  __m128i v68; // xmm0
  __int64 v69; // r10
  __int64 v70; // r8
  __int64 j; // r10
  __m128i v72; // xmm0
  int v73; // [rsp+0h] [rbp-58h] BYREF
  _BYTE v74[20]; // [rsp+4h] [rbp-54h] BYREF
  void *v75; // [rsp+18h] [rbp-40h]
  const __m128i *v76; // [rsp+20h] [rbp-38h]
  __int64 v77; // [rsp+28h] [rbp-30h]
  __int64 v78; // [rsp+30h] [rbp-28h]
  unsigned __int64 v79; // [rsp+38h] [rbp-20h]

  v4 = a1;
  v6 = a2;
  v7 = (int)a3;
  if ( (int)a3 < 64LL )
    goto LABEL_2;
  if ( ((unsigned __int8)a2 & 0xF) != 0 )
  {
    *a2 = _mm_loadu_si128(a1);
    a1 = (const __m128i *)(((unsigned __int8)a2 & 0xF) - 16LL);
    v4 = (const __m128i *)((char *)v4 - (__int64)a1);
    v6 = (__m128i *)((char *)a2 - (char *)a1);
    v7 = (__int64)a1->m128i_i64 + (int)a3;
    if ( v7 < 64 )
    {
LABEL_2:
      if ( (v7 & 0x20) == 0 )
        goto LABEL_117;
      v8 = v4->m128i_i64[0];
      v9 = v4->m128i_i64[1];
      v10 = v4[1].m128i_i64[0];
      v11 = v4[1].m128i_i64[1];
      v4 += 2;
      v6->m128i_i64[0] = v8;
      v6->m128i_i64[1] = v9;
      v6[1].m128i_i64[0] = v10;
      v6[1].m128i_i64[1] = v11;
      v6 += 2;
      v7 -= 32LL;
      if ( v7 )
      {
LABEL_117:
        if ( (v7 & 0x10) == 0
          || (v12 = v4->m128i_i64[0],
              v13 = v4->m128i_i64[1],
              ++v4,
              v6->m128i_i64[0] = v12,
              v6->m128i_i64[1] = v13,
              ++v6,
              (v7 -= 16LL) != 0) )
        {
          if ( (v7 & 8) == 0
            || (v14 = v4->m128i_i64[0],
                v4 = (const __m128i *)((char *)v4 + 8),
                v6->m128i_i64[0] = v14,
                v6 = (__m128i *)((char *)v6 + 8),
                (v7 -= 8LL) != 0) )
          {
            if ( (v7 & 4) != 0 )
            {
              v15 = v4->m128i_i32[0];
              v4 = (const __m128i *)((char *)v4 + 4);
              v6->m128i_i32[0] = v15;
              v6 = (__m128i *)((char *)v6 + 4);
              v7 -= 4LL;
            }
            if ( v7 )
            {
              v6->m128i_i8[v7 - 1] = v4->m128i_i8[v7 - 1];
              v16 = v7 - 1;
              if ( v16 )
              {
                v6->m128i_i8[v16 - 1] = v4->m128i_i8[v16 - 1];
                v17 = v16 - 1;
                if ( v17 )
                  v6->m128i_i8[v17 - 1] = v4->m128i_i8[v17 - 1];
              }
            }
          }
        }
      }
      return a2;
    }
    if ( ((unsigned __int8)v4 & 0xF) == 0 )
      goto LABEL_18;
    if ( v7 < 0x100000 )
    {
LABEL_54:
      if ( ((unsigned __int8)v4 & 3) != 0 )
        goto LABEL_118;
      *v6 = _mm_loadu_si128(v4);
      v31 = (unsigned __int64)&v4[1];
      ++v6;
      v32 = v7 - 32;
      v33 = (const __m128i *)(v31 & 0xFFFFFFFFFFFFFFF0uLL);
      v34 = v31 & 0xF;
      if ( v34 == 12 )
      {
        v35 = v6;
        v22 = v32 < 64;
        for ( i = v32 - 64; !v22; i -= 64LL )
        {
          si128 = _mm_load_si128(v33);
          v48 = _mm_load_si128(v33 + 1);
          v49 = _mm_load_si128(v33 + 2);
          v50 = _mm_load_si128(v33 + 3);
          v51 = _mm_load_si128(v33 + 4);
          v33 += 4;
          *v6 = _mm_alignr_epi8(v48, si128, 12);
          v6[1] = _mm_alignr_epi8(v49, v48, 12);
          v6[2] = _mm_alignr_epi8(v50, v49, 12);
          v6[3] = _mm_alignr_epi8(v51, v50, 12);
          v6 += 4;
          v22 = i < 64;
        }
      }
      else if ( v34 == 8 )
      {
        v35 = v6;
        v22 = v32 < 64;
        for ( i = v32 - 64; !v22; i -= 64LL )
        {
          v42 = _mm_load_si128(v33);
          v43 = _mm_load_si128(v33 + 1);
          v44 = _mm_load_si128(v33 + 2);
          v45 = _mm_load_si128(v33 + 3);
          v46 = _mm_load_si128(v33 + 4);
          v33 += 4;
          *v6 = _mm_alignr_epi8(v43, v42, 8);
          v6[1] = _mm_alignr_epi8(v44, v43, 8);
          v6[2] = _mm_alignr_epi8(v45, v44, 8);
          v6[3] = _mm_alignr_epi8(v46, v45, 8);
          v6 += 4;
          v22 = i < 64;
        }
      }
      else
      {
        v35 = v6;
        v22 = v32 < 64;
        for ( i = v32 - 64; !v22; i -= 64LL )
        {
          v37 = _mm_load_si128(v33);
          v38 = _mm_load_si128(v33 + 1);
          v39 = _mm_load_si128(v33 + 2);
          v40 = _mm_load_si128(v33 + 3);
          v41 = _mm_load_si128(v33 + 4);
          v33 += 4;
          *v6 = _mm_alignr_epi8(v38, v37, 4);
          v6[1] = _mm_alignr_epi8(v39, v38, 4);
          v6[2] = _mm_alignr_epi8(v40, v39, 4);
          v6[3] = _mm_alignr_epi8(v41, v40, 4);
          v6 += 4;
          v22 = i < 64;
        }
      }
      v7 = i + 80;
      v4 = (const __m128i *)(v31 - ((char *)v35 - (char *)v6));
      if ( v7 >= 64 )
      {
LABEL_118:
        v26 = v7 - 64;
        do
        {
          v27 = _mm_loadu_si128(v4);
          v28 = _mm_loadu_si128(v4 + 1);
          v29 = _mm_loadu_si128(v4 + 2);
          v30 = _mm_loadu_si128(v4 + 3);
          v4 += 4;
          *v6 = v27;
          v6[1] = v28;
          v6[2] = v29;
          v6[3] = v30;
          v6 += 4;
          v22 = v26 < 64;
          v26 -= 64LL;
        }
        while ( !v22 );
        v7 = v26 + 64;
        if ( !v7 )
          return a2;
      }
      goto LABEL_2;
    }
  }
  else if ( (int)a3 < 0x100000LL )
  {
    goto LABEL_17;
  }
  *(_QWORD *)&v74[12] = v3;
  v75 = &unk_180380A30;
  v76 = a1;
  v77 = a3;
  v78 = a3;
  v79 = (unsigned __int64)&unk_180380A30;
  _RAX = 0LL;
  __asm { cpuid }
  if ( (_DWORD)_RBX != 1970169159 )
    goto LABEL_98;
  if ( (_DWORD)_RDX != 1231384169 )
    goto LABEL_98;
  if ( (_DWORD)_RCX != 1818588270 )
    goto LABEL_98;
  _RAX = 2LL;
  __asm { cpuid }
  if ( (_BYTE)_RAX != 1 )
    goto LABEL_98;
  if ( (int)_RAX < 0 )
    LODWORD(_RAX) = 0;
  if ( (int)_RBX < 0 )
    LODWORD(_RBX) = 0;
  if ( (int)_RCX < 0 )
    LODWORD(_RCX) = 0;
  if ( (int)_RDX < 0 )
    LODWORD(_RDX) = 0;
  v62 = &v73;
  if ( (_DWORD)_RAX )
  {
    v73 = _RAX;
    v62 = (int *)v74;
    LODWORD(_RAX) = 3;
  }
  if ( (_DWORD)_RBX )
  {
    *v62++ = _RBX;
    LODWORD(_RAX) = _RAX + 4;
  }
  if ( (_DWORD)_RCX )
  {
    *v62++ = _RCX;
    LODWORD(_RAX) = _RAX + 4;
  }
  if ( (_DWORD)_RDX )
  {
    *v62 = _RDX;
    LODWORD(_RAX) = _RAX + 4;
  }
  v63 = (char *)v79;
  if ( !(_DWORD)_RAX )
    goto LABEL_98;
LABEL_92:
  v64 = *v63;
  if ( !*v63 )
  {
LABEL_98:
    v79 = -1LL;
    goto LABEL_99;
  }
  v63 += 2;
  v65 = (unsigned int)_RAX;
  while ( v64 != v74[v65 - 4] )
  {
    v65 = (unsigned int)(v65 - 1);
    if ( !(_DWORD)v65 )
      goto LABEL_92;
  }
  v79 = (unsigned __int64)((unsigned __int8)*(v63 - 1) >> 4) << ((*(v63 - 1) & 0xFu) + 18);
LABEL_99:
  if ( v79 == -1LL || v7 < (__int64)(v79 >> 1) )
  {
LABEL_17:
    if ( ((unsigned __int8)v4 & 0xF) == 0 )
    {
LABEL_18:
      v19 = ((unsigned __int16)v4 & 0xFFF) - (unsigned __int64)((unsigned __int16)v6 & 0xFFF);
      if ( v19 && v19 <= 160 && (v19 < -3936 || v19 > 0) )
      {
        v21 = v7 - 64;
        do
        {
          *v6 = _mm_load_si128(v4);
          v6[1] = _mm_load_si128(v4 + 1);
          v6[2] = _mm_load_si128(v4 + 2);
          v6[3] = _mm_load_si128(v4 + 3);
          v4 += 4;
          v6 += 4;
          v22 = v21 < 64;
          v21 -= 64LL;
        }
        while ( !v22 );
        v23 = v21 + 64;
        if ( v23 )
        {
          if ( (v23 & 0x20) == 0
            || (v24 = _mm_load_si128(v4),
                v25 = _mm_load_si128(v4 + 1),
                v4 += 2,
                *v6 = v24,
                v6[1] = v25,
                v6 += 2,
                (v23 -= 32LL) != 0) )
          {
            if ( (v23 & 0x10) == 0 || (*v6 = _mm_load_si128(v4), ++v4, ++v6, (v23 -= 16LL) != 0) )
            {
              if ( (v23 & 8) == 0
                || (v6->m128i_i64[0] = v4->m128i_i64[0],
                    v4 = (const __m128i *)((char *)v4 + 8),
                    v6 = (__m128i *)((char *)v6 + 8),
                    (v23 -= 8LL) != 0) )
              {
                if ( (v23 & 4) == 0
                  || (v6->m128i_i32[0] = v4->m128i_i32[0],
                      v4 = (const __m128i *)((char *)v4 + 4),
                      v6 = (__m128i *)((char *)v6 + 4),
                      (v23 -= 4LL) != 0) )
                {
                  if ( (v23 & 2) == 0
                    || (v6->m128i_i16[0] = v4->m128i_i16[0],
                        v4 = (const __m128i *)((char *)v4 + 2),
                        v6 = (__m128i *)((char *)v6 + 2),
                        v23 != 2) )
                  {
                    v6->m128i_i8[0] = v4->m128i_i8[0];
                  }
                }
              }
            }
          }
        }
        return a2;
      }
      else
      {
        if ( (v7 & 1) != 0 )
        {
          v6->m128i_i8[v7 - 1] = v4->m128i_i8[v7 - 1];
          --v7;
        }
        if ( (v7 & 2) != 0 )
        {
          *(__int16 *)((char *)&v6->m128i_i16[-1] + v7) = *(__int16 *)((char *)&v4->m128i_i16[-1] + v7);
          v7 -= 2LL;
        }
        if ( (v7 & 4) != 0 )
        {
          *(__int32 *)((char *)&v6->m128i_i32[-1] + v7) = *(__int32 *)((char *)&v4->m128i_i32[-1] + v7);
          v7 -= 4LL;
        }
        if ( (v7 & 8) != 0 )
        {
          *(__int64 *)((char *)&v6->m128i_i64[-1] + v7) = *(__int64 *)((char *)&v4->m128i_i64[-1] + v7);
          v7 -= 8LL;
        }
        if ( (v7 & 0x10) != 0 )
        {
          *(__m128i *)((char *)&v6[-1] + v7) = _mm_load_si128((const __m128i *)((char *)v4 + v7 - 16));
          v7 -= 16LL;
        }
        if ( (v7 & 0x20) == 0
          || (v20 = _mm_load_si128((const __m128i *)((char *)v4 + v7 - 32)),
              *(__m128i *)((char *)&v6[-1] + v7) = _mm_load_si128((const __m128i *)((char *)v4 + v7 - 16)),
              *(__m128i *)((char *)&v6[-2] + v7) = v20,
              (v7 -= 32LL) != 0) )
        {
          do
          {
            *(__m128i *)((char *)&v6[-1] + v7) = _mm_load_si128((const __m128i *)((char *)v4 + v7 - 16));
            *(__m128i *)((char *)&v6[-2] + v7) = _mm_load_si128((const __m128i *)((char *)v4 + v7 - 32));
            *(__m128i *)((char *)&v6[-3] + v7) = _mm_load_si128((const __m128i *)((char *)v4 + v7 - 48));
            *(__m128i *)((char *)&v6[-4] + v7) = _mm_load_si128((const __m128i *)((char *)v4 + v7 - 64));
            v7 -= 64LL;
          }
          while ( v7 );
        }
        return a2;
      }
    }
    goto LABEL_54;
  }
  while ( 1 )
  {
    v22 = v7 < 0x40000;
    v7 -= 0x40000LL;
    if ( v22 )
      break;
    v66 = 4096;
    do
    {
      v4 += 4;
      --v66;
    }
    while ( v66 );
    v4 -= 0x4000;
    v67 = 0x40000;
    do
    {
      v68 = _mm_loadu_si128(v4++);
      _mm_stream_si128(v6++, v68);
      v67 -= 16;
    }
    while ( v67 );
  }
  v69 = v7 + 0x40000;
  if ( v69 )
  {
    v70 = v69;
    do
    {
      v22 = v70 < 64;
      v70 -= 64LL;
    }
    while ( !v22 );
    v22 = v69 < 16;
    for ( j = v69 - 16; !v22; j -= 16LL )
    {
      v72 = _mm_loadu_si128(v4++);
      _mm_stream_si128(v6++, v72);
      v22 = j < 16;
    }
    _mm_sfence();
    v7 = j + 16;
    if ( v7 )
      goto LABEL_2;
  }
  else
  {
    _mm_sfence();
  }
  return a2;
}
