/*
 * XREFs of m7_ownsCopy_8u @ 0x18000DC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__m128i *__fastcall m7_ownsCopy_8u(const __m128i *a1, __m128i *a2, __int64 a3)
{
  __int64 v3; // rax
  const __m128i *v4; // rdi
  __m128i *v6; // r9
  __int64 v7; // r10
  __int64 v8; // r10
  char v9; // cc
  __int64 j; // r10
  __int64 v12; // r10
  __m128i si128; // xmm0
  __m128i v14; // xmm1
  __m128i v15; // xmm2
  __m128i v16; // xmm3
  __int64 v17; // r10
  __int64 v18; // r10
  __m128i v19; // xmm0
  __m128i v20; // xmm0
  __m128i v21; // xmm0
  __int64 v22; // r10
  __m128i v23; // xmm0
  int *v39; // r8
  char *v40; // rbx
  char v41; // dl
  __int64 v42; // rcx
  int v43; // r8d
  int v44; // r8d
  __m128i v45; // xmm0
  __int64 v46; // r10
  __int64 v47; // r8
  __int64 i; // r10
  __m128i v49; // xmm0
  int v50; // [rsp+0h] [rbp-60h] BYREF
  _BYTE v51[20]; // [rsp+4h] [rbp-5Ch] BYREF
  void *v52; // [rsp+18h] [rbp-48h]
  const __m128i *v53; // [rsp+20h] [rbp-40h]
  __int64 v54; // [rsp+28h] [rbp-38h]
  __int64 v55; // [rsp+30h] [rbp-30h]
  unsigned __int64 v56; // [rsp+38h] [rbp-28h]
  unsigned __int64 v57; // [rsp+40h] [rbp-20h]

  v4 = a1;
  v6 = a2;
  v7 = (int)a3;
  if ( !(_DWORD)a3 )
    return a2;
  if ( (int)a3 >= 64LL )
  {
    if ( ((unsigned __int8)a2 & 0xF) != 0 )
    {
      *a2 = _mm_loadu_si128(a1);
      a1 = (const __m128i *)(((unsigned __int8)a2 & 0xF) - 16LL);
      v4 = (const __m128i *)((char *)v4 - (__int64)a1);
      v6 = (__m128i *)((char *)a2 - (char *)a1);
      v7 = (__int64)a1->m128i_i64 + (int)a3;
      if ( v7 < 64 )
        goto LABEL_3;
      if ( ((unsigned __int8)v4 & 0xF) == 0 )
      {
LABEL_14:
        v12 = v7 - 64;
        do
        {
          si128 = _mm_load_si128(v4);
          v14 = _mm_load_si128(v4 + 1);
          v15 = _mm_load_si128(v4 + 2);
          v16 = _mm_load_si128(v4 + 3);
          v4 += 4;
          *v6 = si128;
          v6[1] = v14;
          v6[2] = v15;
          v6[3] = v16;
          v6 += 4;
          v9 = v12 < 64;
          v12 -= 64LL;
        }
        while ( !v9 );
        v17 = v12 + 64;
        if ( !v17 )
          return a2;
        v9 = v17 < 16;
        v18 = v17 - 16;
        if ( !v9 )
        {
          v19 = _mm_load_si128(v4++);
          *v6++ = v19;
          v9 = v18 < 16;
          v18 -= 16LL;
          if ( !v9 )
          {
            v20 = _mm_load_si128(v4++);
            *v6++ = v20;
            v9 = v18 < 16;
            v18 -= 16LL;
            if ( !v9 )
            {
              v21 = _mm_load_si128(v4++);
              *v6++ = v21;
              v18 -= 16LL;
            }
          }
        }
        v7 = v18 + 16;
        if ( !v7 )
          return a2;
        goto LABEL_3;
      }
      if ( v7 < 0x80000 )
        goto LABEL_26;
    }
    else if ( (int)a3 < 0x80000LL )
    {
      goto LABEL_13;
    }
    *(_QWORD *)&v51[12] = v3;
    v52 = &unk_180340FB0;
    v53 = a1;
    v54 = a3;
    v55 = a3;
    v56 = (unsigned __int64)&unk_180340FB0;
    _RAX = 0LL;
    __asm { cpuid }
    if ( (_DWORD)_RBX == 1970169159 && (_DWORD)_RDX == 1231384169 && (_DWORD)_RCX == 1818588270 )
    {
      if ( (int)_RAX < 4 )
      {
        v57 = 1LL;
      }
      else
      {
        _RAX = 4LL;
        __asm { cpuid }
        v57 = ((unsigned int)_RAX >> 26) + 1;
      }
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
        v39 = &v50;
        if ( (_DWORD)_RAX )
        {
          v50 = _RAX;
          v39 = (int *)v51;
          LODWORD(_RAX) = 3;
        }
        if ( (_DWORD)_RBX )
        {
          *v39++ = _RBX;
          LODWORD(_RAX) = _RAX + 4;
        }
        if ( (_DWORD)_RCX )
        {
          *v39++ = _RCX;
          LODWORD(_RAX) = _RAX + 4;
        }
        if ( (_DWORD)_RDX )
        {
          *v39 = _RDX;
          LODWORD(_RAX) = _RAX + 4;
        }
        v40 = (char *)v56;
        if ( (_DWORD)_RAX )
        {
LABEL_54:
          v41 = *v40;
          if ( *v40 )
          {
            v40 += 2;
            v42 = (unsigned int)_RAX;
            while ( v41 != v51[v42 - 4] )
            {
              v42 = (unsigned int)(v42 - 1);
              if ( !(_DWORD)v42 )
                goto LABEL_54;
            }
            v56 = ((unsigned __int64)((unsigned __int8)*(v40 - 1) >> 4) << ((*(v40 - 1) & 0xFu) + 18)) / v57;
LABEL_61:
            if ( v56 != -1LL && v7 >= (__int64)(v56 >> 1) )
            {
              while ( 1 )
              {
                v9 = v7 < 0x40000;
                v7 -= 0x40000LL;
                if ( v9 )
                  break;
                v43 = 2048;
                do
                {
                  v4 += 8;
                  --v43;
                }
                while ( v43 );
                v4 -= 0x4000;
                v44 = 0x40000;
                do
                {
                  v45 = _mm_loadu_si128(v4++);
                  _mm_stream_si128(v6++, v45);
                  v44 -= 16;
                }
                while ( v44 );
              }
              v46 = v7 + 0x40000;
              if ( v46 )
              {
                v47 = v46;
                do
                {
                  v9 = v47 < 128;
                  v47 -= 128LL;
                }
                while ( !v9 );
                v9 = v46 < 16;
                for ( i = v46 - 16; !v9; i -= 16LL )
                {
                  v49 = _mm_loadu_si128(v4++);
                  _mm_stream_si128(v6++, v49);
                  v9 = i < 16;
                }
                _mm_sfence();
                v7 = i + 16;
                if ( v7 )
                  goto LABEL_3;
              }
              else
              {
                _mm_sfence();
              }
              return a2;
            }
LABEL_13:
            if ( ((unsigned __int8)v4 & 0xF) == 0 )
              goto LABEL_14;
LABEL_26:
            v22 = v7 - 64;
            do
            {
              *v6 = _mm_lddqu_si128(v4);
              v6[1] = _mm_lddqu_si128(v4 + 1);
              v6[2] = _mm_lddqu_si128(v4 + 2);
              v23 = _mm_lddqu_si128(v4 + 3);
              v4 += 4;
              v6[3] = v23;
              v6 += 4;
              v9 = v22 < 64;
              v22 -= 64LL;
            }
            while ( !v9 );
            v9 = (v22 + 64 < 0) ^ __OFADD__(64LL, v22) | (v22 == -64);
            v7 = v22 + 64;
            if ( !v9 )
              goto LABEL_3;
            return a2;
          }
        }
      }
    }
    v56 = -1LL;
    goto LABEL_61;
  }
LABEL_3:
  if ( v7 >= 8 )
  {
    *(__int64 *)((char *)&v6->m128i_i64[-1] + v7) = *(__int64 *)((char *)&v4->m128i_i64[-1] + v7);
    v8 = v7 - (((_BYTE)v7 + (_BYTE)v6) & 7);
    v9 = v8 < 8;
    for ( j = v8 - 8; !v9; j -= 8LL )
    {
      *(__int64 *)((char *)v6->m128i_i64 + j) = *(__int64 *)((char *)v4->m128i_i64 + j);
      v9 = j < 8;
    }
    if ( j != -8 )
      v6->m128i_i64[0] = v4->m128i_i64[0];
    return a2;
  }
  do
  {
    v6->m128i_i8[v7 - 1] = v4->m128i_i8[v7 - 1];
    --v7;
  }
  while ( v7 );
  return a2;
}
