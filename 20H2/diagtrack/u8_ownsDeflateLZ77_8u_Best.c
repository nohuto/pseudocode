/*
 * XREFs of u8_ownsDeflateLZ77_8u_Best @ 0x18015AC40
 * Callers:
 *     u8_ippsDeflateLZ77_8u @ 0x180010860 (u8_ippsDeflateLZ77_8u.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall u8_ownsDeflateLZ77_8u_Best(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        _DWORD *a14,
        __int64 a15,
        __int64 a16,
        _DWORD *a17)
{
  __int64 v18; // rsi
  int v19; // eax
  int v20; // r10d
  __int64 v21; // rbp
  __int64 v22; // r13
  __int64 v23; // rbp
  __int64 v24; // rcx
  int v25; // eax
  int i; // edx
  __int64 v27; // r14
  __int64 v28; // r15
  __int64 v29; // rcx
  unsigned __int64 v30; // rax
  int v31; // ebx
  int v32; // edx
  __int64 v33; // rcx
  __int64 v34; // rbp
  int v35; // eax
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // r14
  __int64 v40; // rbp
  char v41; // bl
  __int64 v42; // rax
  int v43; // ebx
  __int64 result; // rax
  _QWORD v45[2]; // [rsp+0h] [rbp-88h]
  __int64 v46; // [rsp+10h] [rbp-78h]
  __int64 v47; // [rsp+18h] [rbp-70h]
  __int64 v48; // [rsp+20h] [rbp-68h]
  __int64 v49; // [rsp+28h] [rbp-60h]
  __int64 v50; // [rsp+30h] [rbp-58h]
  int v51; // [rsp+38h] [rbp-50h]

  v49 = a2;
  v18 = (unsigned int)*a17;
  v45[0] = a1;
  v45[1] = a5;
  v19 = 0;
  v20 = a9 - 1;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v50 = 0LL;
  while ( (int)v18 < a11 && v19 < a12 )
  {
    v21 = a10 & (*(__int16 *)(a6 + 2LL * *(unsigned __int8 *)(v18 + a1 + 2) + 1024) ^ *(__int16 *)(a6
                                                                                                 + 2LL
                                                                                                 * *(unsigned __int8 *)(v18 + a1 + 1)
                                                                                                 + 512) ^ (unsigned int)*(__int16 *)(a6 + 2LL * *(unsigned __int8 *)(v18 + a1)));
    v22 = *(int *)(a7 + 4 * v21);
    *(_DWORD *)(a7 + 4 * v21) = v18;
    v23 = v22;
    *(_DWORD *)(a8 + 4LL * ((unsigned int)v18 & v20)) = v22;
    v24 = 2LL;
    v25 = v18 - v22;
    v51 = 2;
    for ( i = 0; v25 < a9 && (int)v24 < 258 && i < 512; ++i )
    {
      v27 = v18 + a1;
      v28 = v23 + v45[(unsigned int)(v23 - a13) >> 31];
      if ( *(unsigned __int16 *)(v24 + v18 + a1 - 1) == *(unsigned __int16 *)(v24 + v28 - 1) )
      {
        v51 = v24;
        v29 = 0LL;
        while ( 1 )
        {
          v30 = *(_QWORD *)(v29 + v28) ^ *(_QWORD *)(v29 + v27);
          if ( v30 )
            break;
          v29 = (unsigned int)(v29 + 8);
          if ( (int)v29 >= 256 )
          {
            v31 = *(unsigned __int16 *)(v29 + v28);
            v30 = v31 ^ (unsigned int)*(unsigned __int16 *)(v29 + v27);
            if ( v31 == *(unsigned __int16 *)(v29 + v27) )
            {
              v24 = (unsigned int)(v29 + 2);
              goto LABEL_17;
            }
            break;
          }
        }
        _BitScanForward64(&v30, v30);
        v24 = (unsigned int)(v30 >> 3) + (unsigned int)v29;
LABEL_17:
        if ( v51 >= (int)v24 )
          v24 = (unsigned int)v51;
        else
          LODWORD(v22) = v23;
      }
      v23 = *(int *)(a8 + 4LL * (v20 & (unsigned int)v23));
      v25 = v18 - v23;
    }
    v32 = v18 - v22;
    if ( (_DWORD)v24 == 3 && v32 > 4096 )
      LODWORD(v24) = 2;
    v19 = v46;
    if ( (int)v46 > 1 )
    {
      if ( (int)v46 < (int)v24 || (int)v46 <= 2 )
      {
        v41 = v48;
        v42 = (unsigned int)v50;
        ++*(_WORD *)(a3 + 4LL * (unsigned int)v48);
        *(_WORD *)(a16 + 2 * v42) = 0;
        *(_BYTE *)(v42 + a15) = v41;
        v19 = v42 + 1;
        LODWORD(v50) = v19;
      }
      else
      {
        v33 = v18 + 1;
        v18 += (unsigned int)v46 - 2LL;
        do
        {
          v34 = a10 & (*(__int16 *)(a6 + 2LL * *(unsigned __int8 *)(v33 + a1 + 2) + 1024) ^ *(__int16 *)(a6 + 2LL * *(unsigned __int8 *)(v33 + a1 + 1) + 512) ^ (unsigned int)*(__int16 *)(a6 + 2LL * *(unsigned __int8 *)(v33 + a1)));
          v35 = *(_DWORD *)(a7 + 4 * v34);
          *(_DWORD *)(a7 + 4 * v34) = v33;
          *(_DWORD *)(a8 + 4LL * ((unsigned int)v33 & v20)) = v35;
          v33 = (unsigned int)(v33 + 1);
        }
        while ( (int)v33 <= (int)v18 );
        v36 = (unsigned int)v50;
        v37 = (unsigned int)v47;
        v24 = (unsigned int)(v46 - 3);
        *(_WORD *)(a16 + 2LL * (unsigned int)v50) = v47;
        *(_BYTE *)(v36 + a15) = v24;
        LODWORD(v50) = v36 + 1;
        v38 = v37 - 1;
        if ( (int)v37 >= 257 )
          v38 = ((unsigned int)v38 >> 7) + 256;
        v39 = v49;
        ++*(_WORD *)(a4 + 4LL * *(unsigned __int8 *)(v38 + v49 + 256));
        v40 = (unsigned int)*(unsigned __int8 *)(v24 + v39) + 257;
        ++*(_WORD *)(a3 + 4 * v40);
        LODWORD(v24) = 0;
        v32 = v18 - v22;
        v19 = v50;
      }
    }
    v43 = *(unsigned __int8 *)(v18 + a1);
    LODWORD(v47) = v32;
    LODWORD(v46) = v24;
    LODWORD(v48) = v43;
    v18 = (unsigned int)(v18 + 1);
  }
  result = (unsigned int)v50;
  *a17 = v18;
  *a14 = v46;
  a14[1] = v47;
  a14[2] = v48;
  return result;
}
