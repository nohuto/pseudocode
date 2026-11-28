/*
 * XREFs of inflate_table @ 0x1801E32D0
 * Callers:
 *     inflate @ 0x1801DFEC4 (inflate.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18000B6A8 (__report_rangecheckfailure.c)
 */

__int64 __fastcall inflate_table(
        int a1,
        unsigned __int16 *a2,
        unsigned int a3,
        _DWORD **a4,
        unsigned int *a5,
        char *a6)
{
  unsigned int *v7; // rdx
  __int64 v9; // r11
  unsigned int v10; // r10d
  unsigned int v11; // r8d
  unsigned __int64 v12; // rax
  __int64 v13; // rsi
  unsigned __int16 *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  unsigned int v17; // r10d
  unsigned int v18; // ecx
  unsigned int v20; // r9d
  _WORD *v21; // rax
  unsigned int v22; // r12d
  int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // rdx
  _QWORD *v26; // r15
  unsigned int v27; // r8d
  unsigned __int16 *v28; // rdx
  char *v29; // rdi
  int v30; // ebx
  char *v31; // rdx
  unsigned int v32; // r11d
  unsigned int v33; // r8d
  unsigned int v34; // r14d
  int v35; // ecx
  __int64 v36; // rcx
  __int16 v37; // ax
  int v38; // edi
  __int64 v39; // rdx
  unsigned int v40; // r13d
  unsigned int i; // edx
  __int64 v43; // r12
  unsigned int v44; // eax
  char v45; // di
  int v46; // edx
  unsigned int v47; // r11d
  int v48; // edx
  unsigned int v49; // r13d
  __int64 v50; // rdx
  _DWORD *v51; // r13
  unsigned int j; // edx
  int v53; // [rsp+20h] [rbp-99h]
  int v54; // [rsp+20h] [rbp-99h]
  int v55; // [rsp+24h] [rbp-95h]
  int v56; // [rsp+28h] [rbp-91h]
  int v57; // [rsp+2Ch] [rbp-8Dh]
  unsigned int v58; // [rsp+30h] [rbp-89h]
  int v59; // [rsp+34h] [rbp-85h]
  int v61; // [rsp+3Ch] [rbp-7Dh]
  char *v62; // [rsp+40h] [rbp-79h]
  char *v63; // [rsp+48h] [rbp-71h]
  _DWORD *v64; // [rsp+50h] [rbp-69h]
  unsigned int v65; // [rsp+58h] [rbp-61h]
  _WORD v69[16]; // [rsp+82h] [rbp-37h] BYREF
  _WORD v70[15]; // [rsp+A2h] [rbp-17h]

  v7 = a5;
  v9 = a3;
  v10 = 0;
  v11 = 1;
  do
  {
    v12 = v10;
    if ( v12 >= 16 )
      _report_rangecheckfailure();
    ++v10;
    v69[v12 - 1] = 0;
  }
  while ( v10 <= 0xF );
  v13 = 2LL;
  if ( (_DWORD)v9 )
  {
    v14 = a2;
    v15 = v9;
    do
    {
      v16 = *v14++;
      ++v69[v16 - 1];
      --v15;
    }
    while ( v15 );
    v7 = a5;
  }
  v17 = 15;
  v59 = -1;
  do
  {
    if ( v69[v17 - 1] )
      break;
    --v17;
  }
  while ( v17 );
  v18 = v17;
  if ( *v7 <= v17 )
    v18 = *v7;
  if ( !v17 )
  {
    do
    {
      *(*a4)++ = 320;
      --v13;
    }
    while ( v13 );
    *v7 = 1;
    return 0LL;
  }
  v20 = 1;
  if ( v17 > 1 )
  {
    v21 = v69;
    do
    {
      if ( *v21 )
        break;
      ++v20;
      ++v21;
    }
    while ( v20 < v17 );
  }
  v22 = v20;
  v23 = 1;
  if ( v18 >= v20 )
    v22 = v18;
  v58 = v22;
  do
  {
    v23 = 2 * v23 - (unsigned __int16)v69[v11 - 1];
    if ( v23 < 0 )
      return 0xFFFFFFFFLL;
    ++v11;
  }
  while ( v11 <= 0xF );
  if ( v23 > 0 && (!a1 || v17 != 1) )
    return 0xFFFFFFFFLL;
  v70[0] = 0;
  v24 = 0LL;
  v25 = 14LL;
  do
  {
    v70[v24 + 1] = v70[v24] + v69[v24];
    ++v24;
    --v25;
  }
  while ( v25 );
  v26 = a4;
  v27 = 0;
  if ( (_DWORD)v9 )
  {
    v28 = a2;
    do
    {
      if ( *v28 )
        *(_WORD *)&a6[2 * (unsigned __int16)v69[*v28 + 15]++] = v27;
      ++v27;
      ++v28;
    }
    while ( v27 < (unsigned int)v9 );
  }
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v31 = (char *)&unk_1802CFED0 - 514;
      v29 = (char *)&unk_1802CFE08 - 514;
      v30 = 256;
      v63 = (char *)&unk_1802CFE08 - 514;
    }
    else
    {
      v29 = (char *)&unk_1802CFE50;
      v30 = -1;
      v63 = (char *)&unk_1802CFE50;
      v31 = (char *)&unk_1802CFE90;
    }
  }
  else
  {
    v29 = a6;
    v63 = a6;
    v31 = a6;
    v30 = 19;
  }
  v64 = *a4;
  v32 = 1 << v22;
  v33 = 0;
  v62 = v31;
  v55 = 0;
  v34 = 0;
  v57 = 1 << v22;
  v56 = 1 << v22;
  v61 = (1 << v22) - 1;
  if ( a1 == 1 && v32 >= 0x354 || a1 == 2 && v32 >= 0x250 )
    return 1LL;
  v35 = 0;
  while ( 1 )
  {
    v36 = *(unsigned __int16 *)&a6[2 * v35];
    if ( (int)v36 >= v30 )
    {
      if ( (int)v36 <= v30 )
      {
        LOBYTE(v53) = 96;
        v37 = 0;
      }
      else
      {
        LOBYTE(v53) = v29[2 * v36];
        v37 = *(_WORD *)&v31[2 * v36];
      }
      HIWORD(v53) = v37;
    }
    else
    {
      HIWORD(v53) = v36;
      LOBYTE(v53) = 0;
    }
    v65 = v32;
    v38 = 1 << (v20 - v34);
    LODWORD(v39) = v32 + (v33 >> v34);
    do
    {
      v39 = (unsigned int)(v39 - v38);
      BYTE1(v53) = v20 - v34;
      v64[v39] = v53;
      v32 -= v38;
    }
    while ( v32 );
    v40 = v56;
    for ( i = 1 << (v20 - 1); (i & v33) != 0; i >>= 1 )
      ;
    if ( i )
      v33 = i + ((i - 1) & v33);
    else
      v33 = 0;
    v35 = ++v55;
    if ( v69[v20 - 1]-- != 1 )
      goto LABEL_64;
    if ( v20 == v17 )
      break;
    v20 = a2[*(unsigned __int16 *)&a6[2 * v35]];
    v35 = v55;
LABEL_64:
    v32 = v57;
    v31 = v62;
    v29 = v63;
    if ( v20 > v22 )
    {
      v43 = v33 & v61;
      if ( (_DWORD)v43 == v59 )
      {
        v22 = v58;
      }
      else
      {
        v44 = v58;
        if ( v34 )
          v44 = v34;
        v34 = v44;
        v45 = v20 - v44;
        v64 += v65;
        v46 = 1 << (v20 - v44);
        if ( v20 < v17 )
        {
          v47 = v20;
          do
          {
            v48 = v46 - (unsigned __int16)v69[v47 - 1];
            if ( v48 <= 0 )
              break;
            ++v45;
            ++v47;
            v46 = 2 * v48;
          }
          while ( v47 < v17 );
          v26 = a4;
          v40 = v56;
        }
        v32 = 1 << v45;
        v49 = (1 << v45) + v40;
        v57 = 1 << v45;
        v56 = v49;
        if ( a1 == 1 && v49 >= 0x354 || a1 == 2 && v49 >= 0x250 )
          return 1LL;
        v50 = (unsigned int)v43;
        v59 = v33 & v61;
        *(_BYTE *)(*v26 + 4 * v43) = v45;
        v22 = v58;
        v29 = v63;
        *(_BYTE *)(*v26 + 4 * v50 + 1) = v58;
        *(_WORD *)(*v26 + 4 * v50 + 2) = ((__int64)v64 - *v26) >> 2;
        v31 = v62;
        v35 = v55;
      }
    }
  }
  LOBYTE(v54) = 64;
  HIBYTE(v54) = 0;
  *(_WORD *)((char *)&v54 + 1) = (unsigned __int8)(v20 - v34);
  if ( v33 )
  {
    v51 = v64;
    do
    {
      if ( v34 && (v33 & v61) != v59 )
      {
        v51 = (_DWORD *)*v26;
        LOBYTE(v20) = v22;
        BYTE1(v54) = v22;
        v34 = 0;
      }
      v51[(unsigned __int64)v33 >> v34] = v54;
      for ( j = 1 << (v20 - 1); (j & v33) != 0; j >>= 1 )
        ;
      if ( j )
        v33 = j + ((j - 1) & v33);
      else
        v33 = 0;
    }
    while ( v33 );
    v40 = v56;
  }
  *v26 += 4LL * v40;
  *a5 = v22;
  return 0LL;
}
