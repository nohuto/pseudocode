/*
 * XREFs of inflate_table @ 0x1801EC030
 * Callers:
 *     inflate @ 0x1801E8168 (inflate.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18000B5C8 (__report_rangecheckfailure.c)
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
  unsigned int v11; // r8d
  unsigned int i; // r10d
  unsigned __int64 v13; // rax
  __int64 v14; // rsi
  unsigned __int16 *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned int v18; // r10d
  unsigned int v19; // ecx
  unsigned int v21; // r9d
  _WORD *v22; // rax
  unsigned int v23; // r15d
  int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // rdx
  unsigned int v27; // r8d
  unsigned __int16 *v28; // rdx
  char *v29; // rdi
  int v30; // ebx
  char *v31; // rdx
  unsigned int v32; // r12d
  unsigned int v33; // r8d
  char v34; // r11
  int v35; // ecx
  __int64 v36; // rcx
  __int16 v37; // ax
  unsigned int v38; // r15d
  int v39; // edi
  unsigned int v40; // r11d
  __int64 v41; // rdx
  unsigned int v42; // r13d
  unsigned int j; // edx
  unsigned int v45; // eax
  __int64 v46; // r15
  char v47; // di
  int v48; // edx
  unsigned int v49; // r11d
  int v50; // edx
  unsigned int v51; // r13d
  unsigned int k; // edx
  int v53; // [rsp+20h] [rbp-89h]
  unsigned int v54; // [rsp+24h] [rbp-85h]
  int v55; // [rsp+28h] [rbp-81h]
  unsigned int v56; // [rsp+2Ch] [rbp-7Dh]
  int v57; // [rsp+30h] [rbp-79h]
  int v58; // [rsp+34h] [rbp-75h]
  _DWORD *v59; // [rsp+38h] [rbp-71h]
  int v61; // [rsp+44h] [rbp-65h]
  char *v62; // [rsp+48h] [rbp-61h]
  char *v63; // [rsp+50h] [rbp-59h]
  _WORD v66[16]; // [rsp+7Ah] [rbp-2Fh] BYREF
  _WORD v67[15]; // [rsp+9Ah] [rbp-Fh]

  v7 = a5;
  v9 = a3;
  v11 = 1;
  for ( i = 0; i <= 0xF; ++i )
  {
    v13 = i;
    if ( v13 >= 16 )
      _report_rangecheckfailure();
    v66[v13 - 1] = 0;
  }
  v14 = 2LL;
  if ( (_DWORD)v9 )
  {
    v15 = a2;
    v16 = v9;
    do
    {
      v17 = *v15++;
      ++v66[v17 - 1];
      --v16;
    }
    while ( v16 );
    v7 = a5;
  }
  v18 = 15;
  v58 = -1;
  do
  {
    if ( v66[v18 - 1] )
      break;
    --v18;
  }
  while ( v18 );
  v19 = v18;
  if ( *v7 <= v18 )
    v19 = *v7;
  if ( !v18 )
  {
    do
    {
      *(*a4)++ = 320;
      --v14;
    }
    while ( v14 );
    *v7 = 1;
    return 0LL;
  }
  v21 = 1;
  if ( v18 > 1 )
  {
    v22 = v66;
    do
    {
      if ( *v22 )
        break;
      ++v21;
      ++v22;
    }
    while ( v21 < v18 );
  }
  v23 = v21;
  v24 = 1;
  if ( v19 >= v21 )
    v23 = v19;
  v56 = v23;
  do
  {
    v24 = 2 * v24 - (unsigned __int16)v66[v11 - 1];
    if ( v24 < 0 )
      return 0xFFFFFFFFLL;
    ++v11;
  }
  while ( v11 <= 0xF );
  if ( v24 > 0 && (!a1 || v18 != 1) )
    return 0xFFFFFFFFLL;
  v67[0] = 0;
  v25 = 0LL;
  v26 = 14LL;
  do
  {
    v67[v25 + 1] = v67[v25] + v66[v25];
    ++v25;
    --v26;
  }
  while ( v26 );
  v27 = 0;
  if ( (_DWORD)v9 )
  {
    v28 = a2;
    do
    {
      if ( *v28 )
        *(_WORD *)&a6[2 * (unsigned __int16)v66[*v28 + 15]++] = v27;
      ++v27;
      ++v28;
    }
    while ( v27 < (unsigned int)v9 );
  }
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v31 = (char *)&unk_1802FEBA0 - 514;
      v29 = (char *)&unk_1802FEBE0 - 514;
      v30 = 256;
      v63 = (char *)&unk_1802FEBE0 - 514;
    }
    else
    {
      v29 = (char *)&unk_1802FEB20;
      v30 = -1;
      v63 = (char *)&unk_1802FEB20;
      v31 = (char *)&unk_1802FEB60;
    }
  }
  else
  {
    v29 = a6;
    v63 = a6;
    v31 = a6;
    v30 = 19;
  }
  v59 = *a4;
  v62 = v31;
  v32 = 1 << v23;
  v33 = 0;
  v55 = 0;
  v34 = 0;
  v54 = 0;
  v57 = 1 << v23;
  v61 = (1 << v23) - 1;
  if ( a1 == 1 && v32 >= 0x354 || a1 == 2 && v32 >= 0x250 )
    return 1LL;
  v35 = 0;
  while ( 1 )
  {
    BYTE1(v53) = v21 - v34;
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
    v38 = v54;
    v39 = 1 << (v21 - v34);
    v40 = v32;
    LODWORD(v41) = v32 + (v33 >> v54);
    do
    {
      v41 = (unsigned int)(v41 - v39);
      v59[v41] = v53;
      v40 -= v39;
    }
    while ( v40 );
    v42 = v57;
    for ( j = 1 << (v21 - 1); (j & v33) != 0; j >>= 1 )
      ;
    if ( j )
      v33 = j + ((j - 1) & v33);
    else
      v33 = 0;
    v35 = ++v55;
    if ( v66[v21 - 1]-- != 1 )
      goto LABEL_63;
    if ( v21 == v18 )
      break;
    v21 = a2[*(unsigned __int16 *)&a6[2 * v35]];
    v35 = v55;
LABEL_63:
    v45 = v56;
    v34 = v54;
    v31 = v62;
    v29 = v63;
    if ( v21 > v56 )
    {
      v46 = v33 & v61;
      if ( (_DWORD)v46 != v58 )
      {
        if ( v54 )
          v45 = v54;
        v34 = v45;
        v54 = v45;
        v47 = v21 - v45;
        v59 += v32;
        v48 = 1 << (v21 - v45);
        if ( v21 < v18 )
        {
          v49 = v21;
          do
          {
            v50 = v48 - (unsigned __int16)v66[v49 - 1];
            if ( v50 <= 0 )
              break;
            ++v47;
            ++v49;
            v48 = 2 * v50;
          }
          while ( v49 < v18 );
          v42 = v57;
          v34 = v45;
        }
        v32 = 1 << v47;
        v51 = (1 << v47) + v42;
        v57 = v51;
        if ( a1 == 1 && v51 >= 0x354 || a1 == 2 && v51 >= 0x250 )
          return 1LL;
        v31 = v62;
        v58 = v33 & v61;
        LOBYTE((*a4)[v46]) = v47;
        v29 = v63;
        BYTE1((*a4)[v46]) = v56;
        HIWORD((*a4)[v46]) = v59 - *a4;
        v35 = v55;
      }
    }
  }
  LOBYTE(v53) = 64;
  HIWORD(v53) = 0;
  if ( v33 )
  {
    do
    {
      if ( v38 && (v33 & v61) != v58 )
      {
        LOBYTE(v21) = v56;
        v59 = *a4;
        v38 = 0;
        BYTE1(v53) = v56;
      }
      v59[(unsigned __int64)v33 >> v38] = v53;
      for ( k = 1 << (v21 - 1); (k & v33) != 0; k >>= 1 )
        ;
      if ( k )
        v33 = k + ((k - 1) & v33);
      else
        v33 = 0;
    }
    while ( v33 );
    v42 = v57;
  }
  *a4 += v42;
  *a5 = v56;
  return 0LL;
}
