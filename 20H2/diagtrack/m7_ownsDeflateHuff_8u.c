/*
 * XREFs of m7_ownsDeflateHuff_8u @ 0x180159800
 * Callers:
 *     m7_ippsDeflateHuff_8u @ 0x18010AAA0 (m7_ippsDeflateHuff_8u.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall m7_ownsDeflateHuff_8u(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        _DWORD *a11,
        int *a12,
        unsigned int a13,
        _DWORD *a14)
{
  unsigned __int64 result; // rax
  int v18; // ecx
  __int64 *v19; // rbp
  int v20; // esi
  __int64 v21; // r14
  __int64 v22; // rbx
  int v23; // edx
  __int64 v24; // rdi
  unsigned __int64 v25; // rbx
  int v26; // edi
  bool v27; // zf
  char v28; // cc
  __int64 v29; // rbx
  __int64 v30; // rdx
  unsigned __int64 v31; // rbx
  int v32; // edi
  bool v33; // zf
  int v34; // esi
  __int64 v35; // rbx
  __int64 v36; // rbx
  __int64 v37; // rbx
  int v38; // r8d
  __int64 v39; // rdx
  __int64 v40; // rbx
  int v41; // edi
  bool v42; // zf
  int v43; // esi
  __int64 v44; // rbx
  __int64 v45; // rbx
  __int64 v46; // rbx
  unsigned __int64 v47; // [rsp+8h] [rbp-50h]

  result = (unsigned int)*a11;
  v18 = *a12;
  v19 = (__int64 *)((unsigned int)*a14 + a10);
  v20 = *a12 - 64;
  v21 = 0LL;
  while ( v21 < a13 )
  {
    v23 = *(unsigned __int16 *)(a2 + 2 * v21);
    v24 = *(unsigned __int8 *)(v21 + a1);
    ++v21;
    if ( v23 )
    {
      v30 = (unsigned int)(v23 - 1);
      v31 = *(unsigned int *)(a3 + 8 * v24);
      v32 = *(_DWORD *)(a3 + 8 * v24 + 4);
      v33 = v32 + v20 == 0;
      v28 = (v32 + v20 < 0) ^ __OFADD__(v32, v20);
      v34 = v32 + v20;
      if ( v28 )
      {
        v35 = v31 << v18;
        v18 += v32;
        result |= v35;
      }
      else if ( v33 )
      {
        v37 = v31 << v18;
        v18 = 0;
        v34 = -64;
        *v19 = v37 | result;
        result = 0LL;
        ++v19;
      }
      else
      {
        *v19++ = (v31 << v18) | result;
        result = v31 >> ((unsigned __int8)v32 - (unsigned __int8)v34);
        v18 = v34;
        v34 -= 64;
      }
      if ( (int)v30 > 255 )
      {
        v38 = v30;
        v39 = *(unsigned __int8 *)(((unsigned int)v30 >> 7) + a8 + 256);
        v40 = *(unsigned __int16 *)(a7 + 4 * v39);
        v41 = *(unsigned __int16 *)(a7 + 4 * v39 + 2);
        v42 = v41 + v34 == 0;
        v28 = (v41 + v34 < 0) ^ __OFADD__(v41, v34);
        v43 = v41 + v34;
        if ( v28 )
        {
          v44 = v40 << v18;
          v18 += v41;
          result |= v44;
        }
        else if ( v42 )
        {
          v46 = v40 << v18;
          v18 = 0;
          v43 = -64;
          *v19 = v46 | result;
          result = 0LL;
          ++v19;
        }
        else
        {
          v47 = *(unsigned __int16 *)(a7 + 4 * v39);
          *v19++ = (v40 << v18) | result;
          result = v47 >> ((unsigned __int8)v41 - (unsigned __int8)v43);
          v18 = v43;
          v43 -= 64;
        }
        v25 = (unsigned int)(v38 - *(_DWORD *)(a9 + 4 * v39));
        v26 = *(_DWORD *)(a5 + 4 * v39);
        v27 = v26 + v43 == 0;
        v28 = (v26 + v43 < 0) ^ __OFADD__(v26, v43);
        v20 = v26 + v43;
        if ( v28 )
        {
          v45 = v25 << v18;
          v18 += v26;
          result |= v45;
        }
        else
        {
LABEL_3:
          if ( v27 )
          {
            v22 = v25 << v18;
            v18 = 0;
            v20 = -64;
            *v19 = v22 | result;
            result = 0LL;
            ++v19;
          }
          else
          {
            *v19++ = (v25 << v18) | result;
            result = v25 >> ((unsigned __int8)v26 - (unsigned __int8)v20);
            v18 = v20;
            v20 -= 64;
          }
        }
      }
      else
      {
        v25 = *(unsigned int *)(a4 + 8 * v30);
        v26 = *(_DWORD *)(a4 + 8 * v30 + 4);
        v27 = v26 + v34 == 0;
        v28 = (v26 + v34 < 0) ^ __OFADD__(v26, v34);
        v20 = v26 + v34;
        if ( !v28 )
          goto LABEL_3;
        v36 = v25 << v18;
        v18 += v26;
        result |= v36;
      }
    }
    else
    {
      v25 = *(unsigned __int16 *)(a6 + 4 * v24);
      v26 = *(unsigned __int16 *)(a6 + 4 * v24 + 2);
      v27 = v26 + v20 == 0;
      v28 = (v26 + v20 < 0) ^ __OFADD__(v26, v20);
      v20 += v26;
      if ( !v28 )
        goto LABEL_3;
      v29 = v25 << v18;
      v18 += v26;
      result |= v29;
    }
  }
  if ( v18 >= 32 )
  {
    *(_DWORD *)v19 = result;
    result >>= 32;
    v18 -= 32;
    LODWORD(v19) = (_DWORD)v19 + 4;
  }
  *a11 = result;
  *a12 = v18;
  *a14 = (_DWORD)v19 - a10;
  return result;
}
