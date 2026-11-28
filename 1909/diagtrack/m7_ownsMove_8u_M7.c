/*
 * XREFs of m7_ownsMove_8u_M7 @ 0x18000F120
 * Callers:
 *     m7_ippsMove_8u @ 0x1801F10A0 (m7_ippsMove_8u.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall m7_ownsMove_8u_M7(double *a1, double *a2, unsigned int a3)
{
  double *v4; // r9
  __int64 v5; // rcx
  signed __int64 v6; // r8
  __m128 v7; // xmm1
  __m128 v8; // xmm2
  __m128 v9; // xmm3
  __m128 v10; // xmm1
  __int64 result; // rax
  unsigned __int8 *v12; // r9
  __int64 v13; // rcx
  unsigned __int8 *v14; // r9
  __int64 v15; // r10
  __int64 v16; // r10
  bool v17; // cc
  __int64 i; // rcx
  __int64 v19; // rcx
  __m128 v20; // xmm1
  unsigned __int8 *v21; // r9
  __int64 v22; // rcx
  unsigned __int8 *v23; // r9
  char *v24; // r9
  __m128 v25; // xmm1
  __m128 v26; // xmm2
  __m128 v27; // xmm3
  __m128 v28; // xmm1
  char *v29; // r9
  __int64 v30; // rcx
  char *v31; // r9
  __int64 v32; // r10
  __int64 v33; // r10
  __int64 j; // rcx
  __int64 v35; // rcx
  __m128 v36; // xmm1
  char *v37; // r9
  __int64 v38; // rcx
  char *v39; // r9

  v4 = a1;
  v5 = a3;
  v6 = (char *)a2 - (char *)v4;
  if ( a2 == v4 )
    return result;
  if ( a1 >= a2 )
  {
    if ( v5 < 64 )
    {
      if ( v5 < 32 )
        goto LABEL_98;
      v7 = (__m128)*((unsigned __int64 *)v4 + 1);
      v8 = (__m128)*((unsigned __int64 *)v4 + 2);
      v9 = (__m128)*((unsigned __int64 *)v4 + 3);
      _mm_storel_ps(a2, (__m128)*(unsigned __int64 *)v4);
      _mm_storel_ps(a2 + 1, v7);
      _mm_storel_ps(a2 + 2, v8);
      _mm_storel_ps(a2 + 3, v9);
      v4 += 4;
      v5 -= 32LL;
      if ( v5 )
      {
LABEL_98:
        if ( v5 < 16
          || (v10 = (__m128)*((unsigned __int64 *)v4 + 1),
              _mm_storel_ps((double *)((char *)v4 + v6), (__m128)*(unsigned __int64 *)v4),
              _mm_storel_ps((double *)((char *)v4 + v6 + 8), v10),
              v4 += 2,
              (v5 -= 16LL) != 0) )
        {
          if ( v5 < 8
            || (_mm_storel_ps((double *)((char *)v4 + v6), (__m128)*(unsigned __int64 *)v4), ++v4, (v5 -= 8LL) != 0) )
          {
            if ( v5 < 4
              || (result = *(unsigned int *)v4,
                  *(_DWORD *)((char *)v4 + v6) = result,
                  v4 = (double *)((char *)v4 + 4),
                  (v5 -= 4LL) != 0) )
            {
              result = *(unsigned __int8 *)v4;
              *((_BYTE *)v4 + v6) = result;
              v12 = (unsigned __int8 *)v4 + 1;
              v13 = v5 - 1;
              if ( v13 )
              {
                result = *v12;
                v12[v6] = result;
                v14 = v12 + 1;
                if ( v13 != 1 )
                {
                  result = *v14;
                  v14[v6] = result;
                }
              }
            }
          }
        }
      }
      return result;
    }
    if ( ((unsigned __int8)a2 & 0xF) == 0 )
      goto LABEL_28;
    v15 = ((unsigned __int8)a2 & 0xF) - 16LL;
    if ( v15 <= -8 )
    {
      *a2 = *v4;
      v5 -= 8LL;
      if ( !v5 )
        return result;
      ++v4;
      v15 += 8LL;
      if ( !v15 )
        goto LABEL_28;
    }
    if ( v15 <= -4 )
    {
      result = *(unsigned int *)v4;
      *(_DWORD *)((char *)v4 + v6) = result;
      v5 -= 4LL;
      if ( !v5 )
        return result;
      v4 = (double *)((char *)v4 + 4);
      v15 += 4LL;
      if ( !v15 )
        goto LABEL_28;
    }
    result = *(unsigned __int8 *)v4;
    *((_BYTE *)v4 + v6) = result;
    if ( --v5 )
    {
      v4 = (double *)((char *)v4 + 1);
      v16 = v15 + 1;
      if ( !v16 )
        goto LABEL_28;
      result = *(unsigned __int8 *)v4;
      *((_BYTE *)v4 + v6) = result;
      if ( --v5 )
      {
        v4 = (double *)((char *)v4 + 1);
        if ( v16 == -1
          || (result = *(unsigned __int8 *)v4, *((_BYTE *)v4 + v6) = result, v4 = (double *)((char *)v4 + 1), --v5, v5) )
        {
LABEL_28:
          if ( ((unsigned __int8)v4 & 3) == 0 )
          {
            if ( ((unsigned __int8)v4 & 4) != 0 )
            {
              v17 = v5 < 32;
              i = v5 - 32;
              if ( v17 )
              {
LABEL_39:
                v19 = i + 32;
                if ( v19 )
                {
                  if ( v19 < 16
                    || (v20 = (__m128)*((unsigned __int64 *)v4 + 1),
                        _mm_storel_ps((double *)((char *)v4 + v6), (__m128)*(unsigned __int64 *)v4),
                        _mm_storel_ps((double *)((char *)v4 + v6 + 8), v20),
                        v4 += 2,
                        (v19 -= 16LL) != 0) )
                  {
                    if ( v19 < 8 || (*(double *)((char *)v4 + v6) = *v4, ++v4, (v19 -= 8LL) != 0) )
                    {
                      if ( v19 < 4
                        || (result = *(unsigned int *)v4,
                            *(_DWORD *)((char *)v4 + v6) = result,
                            v4 = (double *)((char *)v4 + 4),
                            (v19 -= 4LL) != 0) )
                      {
                        result = *(unsigned __int8 *)v4;
                        *((_BYTE *)v4 + v6) = result;
                        v21 = (unsigned __int8 *)v4 + 1;
                        v22 = v19 - 1;
                        if ( v22 )
                        {
                          result = *v21;
                          v21[v6] = result;
                          v23 = v21 + 1;
                          if ( v22 != 1 )
                          {
                            result = *v23;
                            v23[v6] = result;
                          }
                        }
                      }
                    }
                  }
                }
                return result;
              }
              do
              {
LABEL_38:
                *(__m128i *)((char *)v4 + v6) = _mm_unpacklo_epi64(
                                                  _mm_unpacklo_epi32(
                                                    (__m128i)*(unsigned int *)v4,
                                                    (__m128i)*((unsigned int *)v4 + 1)),
                                                  _mm_unpacklo_epi32(
                                                    (__m128i)*((unsigned int *)v4 + 2),
                                                    (__m128i)*((unsigned int *)v4 + 3)));
                *(__m128i *)((char *)v4 + v6 + 16) = _mm_unpacklo_epi64(
                                                       _mm_unpacklo_epi32(
                                                         (__m128i)*((unsigned int *)v4 + 4),
                                                         (__m128i)*((unsigned int *)v4 + 5)),
                                                       _mm_unpacklo_epi32(
                                                         (__m128i)*((unsigned int *)v4 + 6),
                                                         (__m128i)*((unsigned int *)v4 + 7)));
                v4 += 4;
                v17 = i < 32;
                i -= 32LL;
              }
              while ( !v17 );
              goto LABEL_39;
            }
            if ( ((unsigned __int8)v4 & 8) == 0 )
            {
              v17 = v5 < 32;
              for ( i = v5 - 32; !v17; i -= 32LL )
              {
                *(_OWORD *)((char *)v4 + v6) = *(_OWORD *)v4;
                *(_OWORD *)((char *)v4 + v6 + 16) = *((_OWORD *)v4 + 1);
                v4 += 4;
                v17 = i < 32;
              }
              goto LABEL_39;
            }
          }
          v17 = v5 < 32;
          i = v5 - 32;
          if ( v17 )
            goto LABEL_39;
          *(__m128i *)((char *)v4 + v6) = _mm_unpacklo_epi64(
                                            (__m128i)*(unsigned __int64 *)v4,
                                            (__m128i)*((unsigned __int64 *)v4 + 1));
          *(__m128i *)((char *)v4 + v6 + 16) = _mm_unpacklo_epi64(
                                                 (__m128i)*((unsigned __int64 *)v4 + 2),
                                                 (__m128i)*((unsigned __int64 *)v4 + 3));
          v4 += 4;
          v17 = i < 32;
          i -= 32LL;
          if ( v17 )
            goto LABEL_39;
          goto LABEL_38;
        }
      }
    }
    return result;
  }
  v24 = (char *)v4 + v5;
  if ( v5 < 64 )
  {
    if ( v5 < 32 )
      goto LABEL_99;
    v25 = (__m128)*((unsigned __int64 *)v24 - 2);
    v26 = (__m128)*((unsigned __int64 *)v24 - 3);
    v27 = (__m128)*((unsigned __int64 *)v24 - 4);
    _mm_storel_ps((double *)&v24[v6 - 8], (__m128)*((unsigned __int64 *)v24 - 1));
    _mm_storel_ps((double *)&v24[v6 - 16], v25);
    _mm_storel_ps((double *)&v24[v6 - 24], v26);
    _mm_storel_ps((double *)&v24[v6 - 32], v27);
    v24 -= 32;
    v5 -= 32LL;
    if ( v5 )
    {
LABEL_99:
      if ( v5 < 16
        || (v28 = (__m128)*((unsigned __int64 *)v24 - 2),
            _mm_storel_ps((double *)&v24[v6 - 8], (__m128)*((unsigned __int64 *)v24 - 1)),
            _mm_storel_ps((double *)&v24[v6 - 16], v28),
            v24 -= 16,
            (v5 -= 16LL) != 0) )
      {
        if ( v5 < 8
          || (_mm_storel_ps((double *)&v24[v6 - 8], (__m128)*((unsigned __int64 *)v24 - 1)), v24 -= 8, (v5 -= 8LL) != 0) )
        {
          if ( v5 < 4
            || (result = *((unsigned int *)v24 - 1), *(_DWORD *)&v24[v6 - 4] = result, v24 -= 4, (v5 -= 4LL) != 0) )
          {
            result = (unsigned __int8)*(v24 - 1);
            v24[v6 - 1] = result;
            v29 = v24 - 1;
            v30 = v5 - 1;
            if ( v30 )
            {
              result = (unsigned __int8)*(v29 - 1);
              v29[v6 - 1] = result;
              v31 = v29 - 1;
              if ( v30 != 1 )
              {
                result = (unsigned __int8)*(v31 - 1);
                v31[v6 - 1] = result;
              }
            }
          }
        }
      }
    }
    return result;
  }
  if ( (((unsigned __int64)a2 + v5) & 0xF) == 0 )
    goto LABEL_77;
  v32 = ((_BYTE)v5 + (_BYTE)a2) & 0xF;
  if ( (unsigned __int64)v32 >= 8 )
  {
    *(_QWORD *)&v24[v6 - 8] = *((_QWORD *)v24 - 1);
    v5 -= 8LL;
    if ( !v5 )
      return result;
    v24 -= 8;
    v32 -= 8LL;
    if ( !v32 )
      goto LABEL_77;
  }
  if ( v32 >= 4 )
  {
    result = *((unsigned int *)v24 - 1);
    *(_DWORD *)&v24[v6 - 4] = result;
    v5 -= 4LL;
    if ( !v5 )
      return result;
    v24 -= 4;
    v32 -= 4LL;
    if ( !v32 )
      goto LABEL_77;
  }
  result = (unsigned __int8)*(v24 - 1);
  v24[v6 - 1] = result;
  if ( --v5 )
  {
    --v24;
    v33 = v32 - 1;
    if ( !v33 )
      goto LABEL_77;
    result = (unsigned __int8)*(v24 - 1);
    v24[v6 - 1] = result;
    if ( --v5 )
    {
      --v24;
      if ( v33 == 1 || (result = (unsigned __int8)*(v24 - 1), v24[v6 - 1] = result, --v24, --v5, v5) )
      {
LABEL_77:
        if ( ((unsigned __int8)v24 & 3) != 0 )
          goto LABEL_81;
        if ( ((unsigned __int8)v24 & 4) != 0 )
        {
          v17 = v5 < 32;
          for ( j = v5 - 32; !v17; j -= 32LL )
          {
            *(__m128i *)&v24[v6 - 16] = _mm_unpacklo_epi64(
                                          _mm_unpacklo_epi32(
                                            (__m128i)*((unsigned int *)v24 - 4),
                                            (__m128i)*((unsigned int *)v24 - 3)),
                                          _mm_unpacklo_epi32(
                                            (__m128i)*((unsigned int *)v24 - 2),
                                            (__m128i)*((unsigned int *)v24 - 1)));
            *(__m128i *)&v24[v6 - 32] = _mm_unpacklo_epi64(
                                          _mm_unpacklo_epi32(
                                            (__m128i)*((unsigned int *)v24 - 8),
                                            (__m128i)*((unsigned int *)v24 - 7)),
                                          _mm_unpacklo_epi32(
                                            (__m128i)*((unsigned int *)v24 - 6),
                                            (__m128i)*((unsigned int *)v24 - 5)));
            v24 -= 32;
            v17 = j < 32;
          }
          goto LABEL_86;
        }
        if ( ((unsigned __int8)v24 & 8) != 0 )
        {
LABEL_81:
          v17 = v5 < 32;
          for ( j = v5 - 32; !v17; j -= 32LL )
          {
            *(__m128i *)&v24[v6 - 16] = _mm_unpacklo_epi64(
                                          (__m128i)*((unsigned __int64 *)v24 - 2),
                                          (__m128i)*((unsigned __int64 *)v24 - 1));
            *(__m128i *)&v24[v6 - 32] = _mm_unpacklo_epi64(
                                          (__m128i)*((unsigned __int64 *)v24 - 4),
                                          (__m128i)*((unsigned __int64 *)v24 - 3));
            v24 -= 32;
            v17 = j < 32;
          }
        }
        else
        {
          v17 = v5 < 32;
          for ( j = v5 - 32; !v17; j -= 32LL )
          {
            *(_OWORD *)&v24[v6 - 16] = *((_OWORD *)v24 - 1);
            *(_OWORD *)&v24[v6 - 32] = *((_OWORD *)v24 - 2);
            v24 -= 32;
            v17 = j < 32;
          }
        }
LABEL_86:
        v35 = j + 32;
        if ( v35 )
        {
          if ( v35 < 16
            || (v36 = (__m128)*((unsigned __int64 *)v24 - 2),
                _mm_storel_ps((double *)&v24[v6 - 8], (__m128)*((unsigned __int64 *)v24 - 1)),
                _mm_storel_ps((double *)&v24[v6 - 16], v36),
                v24 -= 16,
                (v35 -= 16LL) != 0) )
          {
            if ( v35 < 8 || (*(_QWORD *)&v24[v6 - 8] = *((_QWORD *)v24 - 1), v24 -= 8, (v35 -= 8LL) != 0) )
            {
              if ( v35 < 4
                || (result = *((unsigned int *)v24 - 1), *(_DWORD *)&v24[v6 - 4] = result, v24 -= 4, (v35 -= 4LL) != 0) )
              {
                result = (unsigned __int8)*(v24 - 1);
                v24[v6 - 1] = result;
                v37 = v24 - 1;
                v38 = v35 - 1;
                if ( v38 )
                {
                  result = (unsigned __int8)*(v37 - 1);
                  v37[v6 - 1] = result;
                  v39 = v37 - 1;
                  if ( v38 != 1 )
                  {
                    result = (unsigned __int8)*(v39 - 1);
                    v39[v6 - 1] = result;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
