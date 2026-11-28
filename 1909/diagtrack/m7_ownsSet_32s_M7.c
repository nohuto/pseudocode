/*
 * XREFs of m7_ownsSet_32s_M7 @ 0x18000EE70
 * Callers:
 *     m7_ippsSet_32s @ 0x1801F1080 (m7_ippsSet_32s.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall m7_ownsSet_32s_M7(unsigned int *a1, _DWORD *a2, __int64 a3)
{
  __m128i v5; // xmm0
  __m128i *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  __m128i v9; // xmm0
  __int64 v10; // rax
  __int64 v11; // rcx
  bool v12; // cc
  __int64 v13; // rcx
  __int64 v15; // rcx
  int *v26; // r8
  char *v27; // rbx
  char v28; // dl
  __int64 v29; // rcx
  __int64 v30; // rcx
  bool v31; // zf
  int v32; // [rsp+0h] [rbp-50h] BYREF
  _BYTE v33[20]; // [rsp+4h] [rbp-4Ch] BYREF
  __int64 v34; // [rsp+20h] [rbp-30h]
  __int64 v35; // [rsp+28h] [rbp-28h]
  __m128i *v36; // [rsp+30h] [rbp-20h]
  unsigned __int64 v37; // [rsp+38h] [rbp-18h]

  v5 = _mm_cvtsi32_si128(*a1);
  v6 = (__m128i *)a2;
  v7 = (unsigned int)a3;
  if ( ((unsigned __int8)a2 & 3) == 0 )
    goto LABEL_2;
  if ( ((unsigned __int8)a2 & 1) != 0 )
  {
LABEL_24:
    while ( ((unsigned __int8)v6 & 0xF) != 0 )
    {
      v6->m128i_i32[0] = _mm_cvtsi128_si32(v5);
      v6 = (__m128i *)((char *)v6 + 4);
      if ( !--v7 )
        return a2;
    }
    v9 = _mm_shuffle_epi32(v5, 0);
    *(_QWORD *)&v33[12] = &unk_180382580;
    v34 = v7;
    v35 = a3;
    v36 = v6;
    v37 = (unsigned __int64)&unk_180382580;
    _RAX = 0LL;
    __asm { cpuid }
    if ( (_DWORD)_RBX == 1970169159 && (_DWORD)_RDX == 1231384169 && (_DWORD)_RCX == 1818588270 )
    {
      _RAX = 2LL;
      __asm { cpuid }
      if ( (_BYTE)_RAX == 1 )
      {
        if ( (int)_RAX < 0 )
          LODWORD(_RAX) = 0;
        if ( (int)_RBX < 0 )
          LODWORD(_RBX) = 0;
        if ( (int)_RCX < 0 )
          LODWORD(_RCX) = 0;
        if ( (int)_RDX < 0 )
          LODWORD(_RDX) = 0;
        v26 = &v32;
        if ( (_DWORD)_RAX )
        {
          v32 = _RAX;
          v26 = (int *)v33;
          LODWORD(_RAX) = 3;
        }
        if ( (_DWORD)_RBX )
        {
          *v26++ = _RBX;
          LODWORD(_RAX) = _RAX + 4;
        }
        if ( (_DWORD)_RCX )
        {
          *v26++ = _RCX;
          LODWORD(_RAX) = _RAX + 4;
        }
        if ( (_DWORD)_RDX )
        {
          *v26 = _RDX;
          LODWORD(_RAX) = _RAX + 4;
        }
        v27 = (char *)v37;
        if ( (_DWORD)_RAX )
        {
LABEL_48:
          v28 = *v27;
          if ( *v27 )
          {
            v27 += 2;
            v29 = (unsigned int)_RAX;
            while ( v28 != v33[v29 - 4] )
            {
              v29 = (unsigned int)(v29 - 1);
              if ( !(_DWORD)v29 )
                goto LABEL_48;
            }
            v37 = (unsigned __int64)((unsigned __int8)*(v27 - 1) >> 4) << ((*(v27 - 1) & 0xFu) + 18);
            goto LABEL_55;
          }
        }
      }
    }
    v37 = -1LL;
LABEL_55:
    v6 = v36;
    if ( v37 != -1LL && v34 > (__int64)(v37 >> 2) )
    {
      v30 = v34 - 4;
      do
      {
        _mm_stream_si128(v6++, v9);
        v12 = v30 < 4;
        v30 -= 4LL;
      }
      while ( !v12 );
      _mm_sfence();
      v31 = v30 == -4;
      v11 = 4 * (v30 + 4);
      if ( v31 )
        return a2;
      goto LABEL_6;
    }
    v11 = (unsigned int)(4 * v34);
    goto LABEL_17;
  }
  *a2 = _mm_cvtsi128_si32(v5);
  a2[(unsigned int)a3 - 1] = _mm_cvtsi128_si32(v5);
  v5 = _mm_shufflelo_epi16(v5, 225);
  v6 = (__m128i *)((char *)a2 + 2);
  v7 = (unsigned int)a3 - 1LL;
  if ( (unsigned int)a3 == 1LL )
    return a2;
LABEL_2:
  if ( v7 > 0x40000 )
    goto LABEL_24;
  v8 = 4 * v7;
  v9 = _mm_shuffle_epi32(v5, 0);
  if ( v8 >= 16 )
  {
    v6->m128i_i64[0] = v9.m128i_i64[0];
    v10 = ((unsigned __int8)v6 & 0xF) - 16LL;
    v6->m128i_i64[1] = v9.m128i_i64[0];
    v6 = (__m128i *)((char *)v6 - v10);
    v11 = v10 + v8;
    if ( v11 )
    {
      if ( v11 < 64 )
      {
LABEL_6:
        v12 = v11 < 16;
        v13 = v11 - 16;
        if ( !v12 )
        {
          *v6++ = v9;
          v12 = v13 < 16;
          v13 -= 16LL;
          if ( !v12 )
          {
            *v6++ = v9;
            v12 = v13 < 16;
            v13 -= 16LL;
            if ( !v12 )
            {
              *v6++ = v9;
              v13 -= 16LL;
            }
          }
        }
        v8 = v13 + 16;
        if ( !v8 )
          return a2;
        goto LABEL_11;
      }
LABEL_17:
      v15 = v11 - 64;
      do
      {
        *v6 = v9;
        v6[1] = v9;
        v6[2] = v9;
        v6[3] = v9;
        v6 += 4;
        v12 = v15 < 64;
        v15 -= 64LL;
      }
      while ( !v12 );
      v11 = v15 + 64;
      if ( !v11 )
        return a2;
      goto LABEL_6;
    }
    return a2;
  }
LABEL_11:
  if ( v8 >= 8 )
  {
    if ( v8 != 8 )
      v6->m128i_i64[0] = v9.m128i_i64[0];
    *(__int64 *)((char *)&v6->m128i_i64[-1] + v8) = v9.m128i_i64[0];
    return a2;
  }
  v6->m128i_i32[0] = _mm_cvtsi128_si32(v9);
  return a2;
}
