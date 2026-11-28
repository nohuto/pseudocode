/*
 * XREFs of inflate_table @ 0x1800C66C8
 * Callers:
 *     inflate @ 0x1800C45D0 (inflate.c)
 * Callees:
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18015D368 (__report_rangecheckfailure.c)
 */

__int64 __fastcall inflate_table(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned int a3,
        _DWORD **a4,
        unsigned int *a5,
        char *a6)
{
  unsigned int *v7; // rdx
  __int64 v9; // r11
  int v10; // ebx
  unsigned int v11; // r8d
  unsigned int i; // r10d
  __int64 v13; // rsi
  unsigned __int16 *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  unsigned int v17; // r10d
  unsigned int v18; // ecx
  unsigned int v19; // r9d
  _WORD *v20; // rax
  unsigned int v21; // r15d
  int v22; // edx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // r8d
  unsigned __int16 *v26; // rdx
  char *v27; // rdi
  int v28; // ebx
  char *v29; // rdx
  unsigned int v30; // r12d
  unsigned int v31; // r8d
  char v32; // r11
  int v34; // ecx
  __int64 v35; // rdx
  unsigned int v36; // r11d
  unsigned int v37; // r13d
  unsigned int j; // edx
  unsigned int v40; // eax
  __int64 v41; // r15
  __int64 v42; // rcx
  unsigned int v43; // r15d
  int v44; // edi
  __int16 v45; // ax
  char v46; // di
  int v47; // edx
  unsigned int v48; // r11d
  int v49; // edx
  unsigned int v50; // r13d
  unsigned int k; // edx
  int v52; // [rsp+20h] [rbp-89h]
  unsigned int v53; // [rsp+24h] [rbp-85h]
  int v54; // [rsp+28h] [rbp-81h]
  unsigned int v55; // [rsp+2Ch] [rbp-7Dh]
  int v56; // [rsp+30h] [rbp-79h]
  int v57; // [rsp+34h] [rbp-75h]
  _DWORD *v58; // [rsp+38h] [rbp-71h]
  int v59; // [rsp+40h] [rbp-69h]
  int v60; // [rsp+44h] [rbp-65h]
  char *v61; // [rsp+48h] [rbp-61h]
  char *v62; // [rsp+50h] [rbp-59h]
  _WORD v65[16]; // [rsp+7Ah] [rbp-2Fh] BYREF
  _WORD v66[15]; // [rsp+9Ah] [rbp-Fh]

  v7 = a5;
  v9 = a3;
  v10 = a1;
  v11 = 1;
  v59 = a1;
  for ( i = 0; i <= 0xF; ++i )
  {
    if ( 2 * (unsigned __int64)i >= 0x20 )
      _report_rangecheckfailure(a1, a5, 1LL);
    v65[i - 1] = 0;
  }
  v13 = 2LL;
  if ( (_DWORD)v9 )
  {
    v14 = a2;
    v15 = v9;
    do
    {
      v16 = *v14++;
      ++v65[v16 - 1];
      --v15;
    }
    while ( v15 );
    v7 = a5;
  }
  v17 = 15;
  v57 = -1;
  do
  {
    if ( v65[v17 - 1] )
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
  v19 = 1;
  if ( v17 > 1 )
  {
    v20 = v65;
    do
    {
      if ( *v20 )
        break;
      ++v19;
      ++v20;
    }
    while ( v19 < v17 );
  }
  v21 = v19;
  v22 = 1;
  if ( v18 >= v19 )
    v21 = v18;
  v55 = v21;
  while ( v11 <= 0xF )
  {
    v22 = 2 * v22 - (unsigned __int16)v65[v11 - 1];
    if ( v22 < 0 )
      return 0xFFFFFFFFLL;
    ++v11;
  }
  if ( v22 > 0 && (!v10 || v17 != 1) )
    return 0xFFFFFFFFLL;
  v23 = 14LL;
  v66[0] = 0;
  v24 = 0LL;
  do
  {
    v66[v24 + 1] = v66[v24] + v65[v24];
    ++v24;
    --v23;
  }
  while ( v23 );
  v25 = 0;
  if ( (_DWORD)v9 )
  {
    v26 = a2;
    do
    {
      if ( *v26 )
        *(_WORD *)&a6[2 * (unsigned __int16)v65[*v26 + 15]++] = v25;
      ++v25;
      ++v26;
    }
    while ( v25 < (unsigned int)v9 );
  }
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      v29 = (char *)&unk_1802EC7E8 - 514;
      v27 = (char *)&unk_1802EC7A8 - 514;
      v28 = 256;
      v62 = (char *)&unk_1802EC7A8 - 514;
    }
    else
    {
      v27 = (char *)&unk_1802EC760;
      v28 = -1;
      v62 = (char *)&unk_1802EC760;
      v29 = (char *)&unk_1802EC720;
    }
  }
  else
  {
    v27 = a6;
    v62 = a6;
    v29 = a6;
    v28 = 19;
  }
  v58 = *a4;
  v61 = v29;
  v30 = 1 << v21;
  v31 = 0;
  v54 = 0;
  v32 = 0;
  v53 = 0;
  v56 = 1 << v21;
  v60 = (1 << v21) - 1;
  if ( v59 == 1 && v30 >= 0x354 || v59 == 2 && v30 >= 0x250 )
    return 1LL;
  v34 = 0;
  while ( 1 )
  {
    BYTE1(v52) = v19 - v32;
    v42 = *(unsigned __int16 *)&a6[2 * v34];
    if ( (int)v42 >= v28 )
    {
      if ( (int)v42 <= v28 )
      {
        LOBYTE(v52) = 96;
        v45 = 0;
      }
      else
      {
        LOBYTE(v52) = v27[2 * v42];
        v45 = *(_WORD *)&v29[2 * v42];
      }
      HIWORD(v52) = v45;
    }
    else
    {
      HIWORD(v52) = v42;
      LOBYTE(v52) = 0;
    }
    v43 = v53;
    v44 = 1 << (v19 - v32);
    v36 = v30;
    LODWORD(v35) = v30 + (v31 >> v53);
    do
    {
      v35 = (unsigned int)(v35 - v44);
      v58[v35] = v52;
      v36 -= v44;
    }
    while ( v36 );
    v37 = v56;
    for ( j = 1 << (v19 - 1); (j & v31) != 0; j >>= 1 )
      ;
    if ( j )
      v31 = j + ((j - 1) & v31);
    else
      v31 = 0;
    v34 = ++v54;
    if ( v65[v19 - 1]-- != 1 )
      goto LABEL_47;
    if ( v19 == v17 )
      break;
    v19 = a2[*(unsigned __int16 *)&a6[2 * v34]];
    v34 = v54;
LABEL_47:
    v40 = v55;
    v32 = v53;
    v29 = v61;
    v27 = v62;
    if ( v19 > v55 )
    {
      v41 = v31 & v60;
      if ( (_DWORD)v41 != v57 )
      {
        if ( v53 )
          v40 = v53;
        v32 = v40;
        v53 = v40;
        v46 = v19 - v40;
        v58 += v30;
        v47 = 1 << (v19 - v40);
        if ( v19 < v17 )
        {
          v48 = v19;
          do
          {
            v49 = v47 - (unsigned __int16)v65[v48 - 1];
            if ( v49 <= 0 )
              break;
            ++v46;
            ++v48;
            v47 = 2 * v49;
          }
          while ( v48 < v17 );
          v37 = v56;
          v32 = v40;
        }
        v30 = 1 << v46;
        v50 = (1 << v46) + v37;
        v56 = v50;
        if ( v50 >= 0x354 && v59 == 1 || v59 == 2 && v50 >= 0x250 )
          return 1LL;
        v29 = v61;
        v57 = v31 & v60;
        LOBYTE((*a4)[v41]) = v46;
        v27 = v62;
        BYTE1((*a4)[v41]) = v55;
        HIWORD((*a4)[v41]) = v58 - *a4;
        v34 = v54;
      }
    }
  }
  LOBYTE(v52) = 64;
  HIWORD(v52) = 0;
  if ( v31 )
  {
    do
    {
      if ( v43 && (v31 & v60) != v57 )
      {
        LOBYTE(v19) = v55;
        v58 = *a4;
        v43 = 0;
        BYTE1(v52) = v55;
      }
      v58[(unsigned __int64)v31 >> v43] = v52;
      for ( k = 1 << (v19 - 1); (k & v31) != 0; k >>= 1 )
        ;
      if ( k )
        v31 = k + ((k - 1) & v31);
      else
        v31 = 0;
    }
    while ( v31 );
    v37 = v56;
  }
  *a4 += v37;
  *a5 = v55;
  return 0LL;
}
