/*
 * XREFs of u8_ownsMove_8u @ 0x18016B4E0
 * Callers:
 *     u8_ippsMove_8u @ 0x180142A40 (u8_ippsMove_8u.c)
 * Callees:
 *     <none>
 */

void __fastcall u8_ownsMove_8u(unsigned __int64 a1, __m128i *a2, int a3)
{
  unsigned __int64 v3; // rdi
  __int64 v5; // rdx
  __int64 v6; // xmm1_8
  __int64 v7; // xmm1_8
  __int64 v8; // xmm2_8
  __int64 v9; // xmm3_8
  __int64 v10; // xmm1_8
  __int64 v11; // xmm2_8
  __int64 v12; // xmm3_8
  __int64 v13; // xmm0_8
  __int64 v14; // xmm1_8
  __int64 v15; // xmm0_8
  __int32 v16; // eax
  __int16 v17; // ax
  __m128i v18; // xmm1
  __m128i v19; // xmm1
  __m128i v20; // xmm2
  __m128i v21; // xmm3
  unsigned __int64 v22; // rdi
  __int8 *v23; // rsi
  __int8 v24; // al
  __int16 v25; // ax
  int v26; // eax
  __int64 v27; // xmm0_8
  char v28; // al
  unsigned __int64 v29; // rdi
  __int8 *v30; // rsi
  bool v31; // cc
  __int64 v32; // rdx
  int v33; // eax
  __m128i v34; // xmm3
  __int64 v35; // rdx
  __m128i v36; // xmm7
  __m128i v37; // xmm1
  __int64 v38; // rdx
  __m128i v39; // xmm1
  __m128i v40; // xmm2
  __m128i v41; // xmm3
  __int64 v42; // rdx
  __m128i v43; // xmm0
  __m128i v44; // xmm1
  __int16 v45; // ax
  __int32 v46; // eax
  __int64 v47; // xmm0_8
  __int64 v48; // rdx
  __m128i v49; // xmm0
  __m128i v50; // xmm1
  __m128i v51; // xmm2
  __m128i v52; // xmm3
  __int64 v53; // rdx
  __m128i v54; // xmm0
  __m128i v55; // xmm1
  __int64 v56; // xmm0_8
  __int32 v57; // eax
  __int16 v58; // ax
  __m128i v59; // xmm0
  __m128i v60; // xmm1
  __m128i v61; // xmm2
  __m128i v62; // xmm3
  __m128i v63; // xmm4
  __m128i v64; // xmm5
  __m128i v65; // xmm6
  __m128i v66; // xmm7
  __m128i si128; // xmm0
  __m128i v68; // xmm1

  v3 = a1;
  v5 = a3;
  if ( a3 >= 64LL )
  {
    if ( (__m128i *)a1 != a2 )
    {
      if ( a1 > (unsigned __int64)a2 )
      {
        if ( (a1 & 0xF) != 0 || ((unsigned __int8)a2 & 0xF) != 0 )
        {
          if ( ((unsigned __int8)a2 & 0xF) != 0 )
          {
            if ( ((unsigned __int8)a2 & 1) != 0 )
            {
              v3 = a1 + 1;
              a2->m128i_i8[0] = *(_BYTE *)a1;
              a2 = (__m128i *)((char *)a2 + 1);
              v5 = a3 - 1LL;
            }
            if ( ((unsigned __int8)a2 & 2) != 0 )
            {
              v45 = *(_WORD *)v3;
              v3 += 2LL;
              a2->m128i_i16[0] = v45;
              a2 = (__m128i *)((char *)a2 + 2);
              v5 -= 2LL;
            }
            if ( ((unsigned __int8)a2 & 4) != 0 )
            {
              v46 = *(_DWORD *)v3;
              v3 += 4LL;
              a2->m128i_i32[0] = v46;
              a2 = (__m128i *)((char *)a2 + 4);
              v5 -= 4LL;
            }
            if ( ((unsigned __int8)a2 & 8) != 0 )
            {
              v47 = *(_QWORD *)v3;
              v3 += 8LL;
              a2->m128i_i64[0] = v47;
              a2 = (__m128i *)((char *)a2 + 8);
              v5 -= 8LL;
            }
          }
          v31 = v5 < 32;
          v48 = v5 - 32;
          if ( !v31 )
          {
            if ( (v3 & 0xF) != 0 )
            {
              if ( (v3 & 3) == 0 && (v3 & 4) != 0 )
              {
                do
                {
                  v59 = _mm_cvtsi32_si128(*(_DWORD *)v3);
                  v60 = _mm_cvtsi32_si128(*(_DWORD *)(v3 + 4));
                  v61 = _mm_cvtsi32_si128(*(_DWORD *)(v3 + 8));
                  v62 = _mm_cvtsi32_si128(*(_DWORD *)(v3 + 12));
                  v63 = _mm_cvtsi32_si128(*(_DWORD *)(v3 + 16));
                  v64 = _mm_cvtsi32_si128(*(_DWORD *)(v3 + 20));
                  v65 = _mm_cvtsi32_si128(*(_DWORD *)(v3 + 24));
                  v66 = _mm_cvtsi32_si128(*(_DWORD *)(v3 + 28));
                  v3 += 32LL;
                  *a2 = _mm_unpacklo_epi64(_mm_unpacklo_epi32(v59, v60), _mm_unpacklo_epi32(v61, v62));
                  a2[1] = _mm_unpacklo_epi64(_mm_unpacklo_epi32(v63, v64), _mm_unpacklo_epi32(v65, v66));
                  a2 += 2;
                  v31 = v48 < 32;
                  v48 -= 32LL;
                }
                while ( !v31 );
              }
              else
              {
                do
                {
                  v49 = _mm_loadl_epi64((const __m128i *)v3);
                  v50 = _mm_loadl_epi64((const __m128i *)(v3 + 8));
                  v51 = _mm_loadl_epi64((const __m128i *)(v3 + 16));
                  v52 = _mm_loadl_epi64((const __m128i *)(v3 + 24));
                  v3 += 32LL;
                  *a2 = _mm_unpacklo_epi64(v49, v50);
                  a2[1] = _mm_unpacklo_epi64(v51, v52);
                  a2 += 2;
                  v31 = v48 < 32;
                  v48 -= 32LL;
                }
                while ( !v31 );
              }
            }
            else
            {
              do
              {
                si128 = _mm_load_si128((const __m128i *)v3);
                v68 = _mm_load_si128((const __m128i *)(v3 + 16));
                v3 += 32LL;
                *a2 = si128;
                a2[1] = v68;
                a2 += 2;
                v31 = v48 < 32;
                v48 -= 32LL;
              }
              while ( !v31 );
            }
          }
          v53 = v48 + 32;
          if ( v53 )
          {
            if ( v53 < 16
              || (v54 = _mm_loadl_epi64((const __m128i *)v3),
                  v55 = _mm_loadl_epi64((const __m128i *)(v3 + 8)),
                  v3 += 16LL,
                  *a2 = _mm_unpacklo_epi64(v54, v55),
                  ++a2,
                  (v53 -= 16LL) != 0) )
            {
              if ( v53 < 8
                || (v56 = *(_QWORD *)v3,
                    v3 += 8LL,
                    a2->m128i_i64[0] = v56,
                    a2 = (__m128i *)((char *)a2 + 8),
                    (v53 -= 8LL) != 0) )
              {
                if ( v53 < 4
                  || (v57 = *(_DWORD *)v3,
                      v3 += 4LL,
                      a2->m128i_i32[0] = v57,
                      a2 = (__m128i *)((char *)a2 + 4),
                      (v53 -= 4LL) != 0) )
                {
                  if ( v53 < 2
                    || (v58 = *(_WORD *)v3, v3 += 2LL,
                                            a2->m128i_i16[0] = v58,
                                            a2 = (__m128i *)((char *)a2 + 2),
                                            v53 != 2) )
                  {
                    a2->m128i_i8[0] = *(_BYTE *)v3;
                  }
                }
              }
            }
          }
        }
        else
        {
          v38 = a3 - 64LL;
          do
          {
            v39 = _mm_load_si128((const __m128i *)(v3 + 16));
            v40 = _mm_load_si128((const __m128i *)(v3 + 32));
            v41 = _mm_load_si128((const __m128i *)(v3 + 48));
            *a2 = _mm_load_si128((const __m128i *)v3);
            a2[1] = v39;
            a2[2] = v40;
            a2[3] = v41;
            v3 += 64LL;
            a2 += 4;
            v31 = v38 < 64;
            v38 -= 64LL;
          }
          while ( !v31 );
          v42 = v38 + 64;
          if ( v42 )
          {
            if ( (v42 & 0x20) == 0
              || (v43 = _mm_load_si128((const __m128i *)v3),
                  v44 = _mm_load_si128((const __m128i *)(v3 + 16)),
                  v3 += 32LL,
                  *a2 = v43,
                  a2[1] = v44,
                  a2 += 2,
                  (v42 -= 32LL) != 0) )
            {
              if ( (v42 & 0x10) == 0
                || (*a2 = _mm_load_si128((const __m128i *)v3), v3 += 16LL, ++a2, (v42 -= 16LL) != 0) )
              {
                if ( (v42 & 8) == 0
                  || (a2->m128i_i64[0] = *(_QWORD *)v3, v3 += 8LL, a2 = (__m128i *)((char *)a2 + 8), (v42 -= 8LL) != 0) )
                {
                  if ( (v42 & 4) == 0
                    || (a2->m128i_i32[0] = *(_DWORD *)v3, v3 += 4LL, a2 = (__m128i *)((char *)a2 + 4), (v42 -= 4LL) != 0) )
                  {
                    if ( (v42 & 2) == 0
                      || (a2->m128i_i16[0] = *(_WORD *)v3, v3 += 2LL, a2 = (__m128i *)((char *)a2 + 2), v42 != 2) )
                    {
                      a2->m128i_i8[0] = *(_BYTE *)v3;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else if ( (a1 & 0xF) != 0 || ((unsigned __int8)a2 & 0xF) != 0 )
      {
        v22 = a3 + a1;
        v23 = &a2->m128i_i8[a3];
        if ( ((unsigned __int8)v23 & 0xF) != 0 )
        {
          if ( ((unsigned __int8)v23 & 1) != 0 )
          {
            v24 = *(_BYTE *)--v22;
            *--v23 = v24;
            v5 = a3 - 1LL;
          }
          if ( ((unsigned __int8)v23 & 2) != 0 )
          {
            v25 = *(_WORD *)(v22 - 2);
            v22 -= 2LL;
            *((_WORD *)v23 - 1) = v25;
            v23 -= 2;
            v5 -= 2LL;
          }
          if ( ((unsigned __int8)v23 & 4) != 0 )
          {
            v26 = *(_DWORD *)(v22 - 4);
            v22 -= 4LL;
            *((_DWORD *)v23 - 1) = v26;
            v23 -= 4;
            v5 -= 4LL;
          }
          if ( ((unsigned __int8)v23 & 8) != 0 )
          {
            v27 = *(_QWORD *)(v22 - 8);
            v22 -= 8LL;
            *((_QWORD *)v23 - 1) = v27;
            v23 -= 8;
            v5 -= 8LL;
          }
        }
        v28 = v22;
        v29 = v22 - v5;
        v30 = &v23[-v5];
        v31 = v5 < 32;
        v32 = v5 - 32;
        if ( !v31 )
        {
          v33 = v28 & 0xF;
          if ( v33 )
          {
            if ( (v33 & 3) == 0 && (v33 & 4) != 0 )
            {
              do
              {
                v36 = _mm_unpacklo_epi64(
                        _mm_unpacklo_epi32(
                          _mm_cvtsi32_si128(*(_DWORD *)(v32 + v29)),
                          _mm_cvtsi32_si128(*(_DWORD *)(v32 + v29 + 4))),
                        _mm_unpacklo_epi32(
                          _mm_cvtsi32_si128(*(_DWORD *)(v32 + v29 + 8)),
                          _mm_cvtsi32_si128(*(_DWORD *)(v32 + v29 + 12))));
                *(__m128i *)&v30[v32 + 16] = _mm_unpacklo_epi64(
                                               _mm_unpacklo_epi32(
                                                 _mm_cvtsi32_si128(*(_DWORD *)(v32 + v29 + 16)),
                                                 _mm_cvtsi32_si128(*(_DWORD *)(v32 + v29 + 20))),
                                               _mm_unpacklo_epi32(
                                                 _mm_cvtsi32_si128(*(_DWORD *)(v32 + v29 + 24)),
                                                 _mm_cvtsi32_si128(*(_DWORD *)(v32 + v29 + 28))));
                *(__m128i *)&v30[v32] = v36;
                v31 = v32 < 32;
                v32 -= 32LL;
              }
              while ( !v31 );
            }
            else
            {
              do
              {
                v34 = _mm_unpacklo_epi64(
                        _mm_loadl_epi64((const __m128i *)(v32 + v29)),
                        _mm_loadl_epi64((const __m128i *)(v32 + v29 + 8)));
                *(__m128i *)&v30[v32 + 16] = _mm_unpacklo_epi64(
                                               _mm_loadl_epi64((const __m128i *)(v32 + v29 + 16)),
                                               _mm_loadl_epi64((const __m128i *)(v32 + v29 + 24)));
                *(__m128i *)&v30[v32] = v34;
                v31 = v32 < 32;
                v32 -= 32LL;
              }
              while ( !v31 );
            }
          }
          else
          {
            do
            {
              v37 = _mm_load_si128((const __m128i *)(v32 + v29));
              *(__m128i *)&v30[v32 + 16] = _mm_load_si128((const __m128i *)(v32 + v29 + 16));
              *(__m128i *)&v30[v32] = v37;
              v31 = v32 < 32;
              v32 -= 32LL;
            }
            while ( !v31 );
          }
        }
        v35 = v32 + 32;
        if ( v35 )
        {
          if ( v35 < 16
            || (*(__m128i *)&v30[v35 - 16] = _mm_unpacklo_epi64(
                                               _mm_loadl_epi64((const __m128i *)(v35 + v29 - 16)),
                                               _mm_loadl_epi64((const __m128i *)(v35 + v29 - 8))),
                (v35 -= 16LL) != 0) )
          {
            if ( v35 < 8 || (*(_QWORD *)&v30[v35 - 8] = *(_QWORD *)(v35 + v29 - 8), (v35 -= 8LL) != 0) )
            {
              if ( v35 < 4 || (*(_DWORD *)&v30[v35 - 4] = *(_DWORD *)(v35 + v29 - 4), (v35 -= 4LL) != 0) )
              {
                if ( v35 < 2 || (*(_WORD *)&v30[v35 - 2] = *(_WORD *)(v35 + v29 - 2), (v35 -= 2LL) != 0) )
                  v30[v35 - 1] = *(_BYTE *)(v35 + v29 - 1);
              }
            }
          }
        }
      }
      else
      {
        if ( (a3 & 1LL) != 0 )
        {
          a2->m128i_i8[a3 - 1] = *(_BYTE *)(a3 + a1 - 1);
          v5 = a3 - 1LL;
        }
        if ( (v5 & 2) != 0 )
        {
          *(__int16 *)((char *)&a2->m128i_i16[-1] + v5) = *(_WORD *)(v5 + a1 - 2);
          v5 -= 2LL;
        }
        if ( (v5 & 4) != 0 )
        {
          *(__int32 *)((char *)&a2->m128i_i32[-1] + v5) = *(_DWORD *)(v5 + a1 - 4);
          v5 -= 4LL;
        }
        if ( (v5 & 8) != 0 )
        {
          *(__int64 *)((char *)&a2->m128i_i64[-1] + v5) = *(_QWORD *)(v5 + a1 - 8);
          v5 -= 8LL;
        }
        if ( (v5 & 0x10) != 0 )
        {
          *(__m128i *)((char *)&a2[-1] + v5) = _mm_load_si128((const __m128i *)(v5 + a1 - 16));
          v5 -= 16LL;
        }
        if ( (v5 & 0x20) == 0
          || (v18 = _mm_load_si128((const __m128i *)(v5 + a1 - 32)),
              *(__m128i *)((char *)&a2[-1] + v5) = _mm_load_si128((const __m128i *)(v5 + a1 - 16)),
              *(__m128i *)((char *)&a2[-2] + v5) = v18,
              (v5 -= 32LL) != 0) )
        {
          do
          {
            v19 = _mm_load_si128((const __m128i *)(v5 + a1 - 32));
            v20 = _mm_load_si128((const __m128i *)(v5 + a1 - 48));
            v21 = _mm_load_si128((const __m128i *)(v5 + a1 - 64));
            *(__m128i *)((char *)&a2[-1] + v5) = _mm_load_si128((const __m128i *)(v5 + a1 - 16));
            *(__m128i *)((char *)&a2[-2] + v5) = v19;
            *(__m128i *)((char *)&a2[-3] + v5) = v20;
            *(__m128i *)((char *)&a2[-4] + v5) = v21;
            v5 -= 64LL;
          }
          while ( v5 );
        }
      }
    }
  }
  else if ( (__m128i *)a1 != a2 )
  {
    if ( a1 > (unsigned __int64)a2 )
    {
      if ( (a3 & 0x20LL) == 0 )
        goto LABEL_124;
      v10 = *(_QWORD *)(a1 + 8);
      v11 = *(_QWORD *)(a1 + 16);
      v12 = *(_QWORD *)(a1 + 24);
      v3 = a1 + 32;
      a2->m128i_i64[0] = *(_QWORD *)a1;
      a2->m128i_i64[1] = v10;
      a2[1].m128i_i64[0] = v11;
      a2[1].m128i_i64[1] = v12;
      a2 += 2;
      v5 = a3 - 32LL;
      if ( a3 != 32LL )
      {
LABEL_124:
        if ( (v5 & 0x10) == 0
          || (v13 = *(_QWORD *)v3,
              v14 = *(_QWORD *)(v3 + 8),
              v3 += 16LL,
              a2->m128i_i64[0] = v13,
              a2->m128i_i64[1] = v14,
              ++a2,
              (v5 -= 16LL) != 0) )
        {
          if ( (v5 & 8) == 0
            || (v15 = *(_QWORD *)v3,
                v3 += 8LL,
                a2->m128i_i64[0] = v15,
                a2 = (__m128i *)((char *)a2 + 8),
                (v5 -= 8LL) != 0) )
          {
            if ( (v5 & 4) == 0
              || (v16 = *(_DWORD *)v3,
                  v3 += 4LL,
                  a2->m128i_i32[0] = v16,
                  a2 = (__m128i *)((char *)a2 + 4),
                  (v5 -= 4LL) != 0) )
            {
              if ( (v5 & 2) == 0
                || (v17 = *(_WORD *)v3, v3 += 2LL, a2->m128i_i16[0] = v17, a2 = (__m128i *)((char *)a2 + 2), v5 != 2) )
              {
                a2->m128i_i8[0] = *(_BYTE *)v3;
              }
            }
          }
        }
      }
    }
    else if ( (a3 & 1LL) == 0 || (a2->m128i_i8[a3 - 1] = *(_BYTE *)(a3 + a1 - 1), v5 = a3 - 1LL, a3 != 1LL) )
    {
      if ( (v5 & 2) == 0 || (*(__int16 *)((char *)&a2->m128i_i16[-1] + v5) = *(_WORD *)(v5 + a1 - 2), (v5 -= 2LL) != 0) )
      {
        if ( (v5 & 4) == 0
          || (*(__int32 *)((char *)&a2->m128i_i32[-1] + v5) = *(_DWORD *)(v5 + a1 - 4), (v5 -= 4LL) != 0) )
        {
          if ( (v5 & 8) == 0
            || (*(__int64 *)((char *)&a2->m128i_i64[-1] + v5) = *(_QWORD *)(v5 + a1 - 8), (v5 -= 8LL) != 0) )
          {
            if ( (v5 & 0x10) == 0
              || (v6 = *(_QWORD *)(v5 + a1 - 16),
                  *(__int64 *)((char *)&a2->m128i_i64[-1] + v5) = *(_QWORD *)(v5 + a1 - 8),
                  *(__int64 *)((char *)a2[-1].m128i_i64 + v5) = v6,
                  (v5 -= 16LL) != 0) )
            {
              if ( (v5 & 0x20) != 0 )
              {
                v7 = *(_QWORD *)(v5 + a1 - 16);
                v8 = *(_QWORD *)(v5 + a1 - 24);
                v9 = *(_QWORD *)(v5 + a1 - 32);
                *(__int64 *)((char *)&a2->m128i_i64[-1] + v5) = *(_QWORD *)(v5 + a1 - 8);
                *(__int64 *)((char *)a2[-1].m128i_i64 + v5) = v7;
                *(_QWORD *)((char *)&a2[-1] + v5 - 8) = v8;
                *(__int64 *)((char *)a2[-2].m128i_i64 + v5) = v9;
              }
            }
          }
        }
      }
    }
  }
}
