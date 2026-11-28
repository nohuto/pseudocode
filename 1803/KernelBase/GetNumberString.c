/*
 * XREFs of GetNumberString @ 0x180009C78
 * Callers:
 *     DoFormatNumber @ 0x180009B64 (DoFormatNumber.c)
 *     DoFormatCurrency @ 0x1800B5CE8 (DoFormatCurrency.c)
 * Callees:
 *     NlsStrLenW @ 0x180010D30 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

__int64 __fastcall GetNumberString(
        __int64 a1,
        char *a2,
        unsigned int *a3,
        _WORD **a4,
        int a5,
        _DWORD *a6,
        _DWORD *a7,
        int a8)
{
  char *v8; // rdi
  char *v11; // rax
  __int16 i; // cx
  char *v13; // rbp
  signed int v14; // ecx
  int v15; // r15d
  int v16; // r10d
  __int64 v17; // r8
  int v18; // ebx
  __int64 v19; // r9
  int v20; // r9d
  int v21; // edx
  _WORD *v22; // r9
  int v23; // r10d
  __int64 v24; // r11
  int v25; // edx
  char *v26; // rdx
  unsigned __int64 v27; // rbx
  unsigned __int64 v28; // rcx
  __int64 v29; // rbx
  unsigned __int64 v30; // r11
  _WORD *j; // rax
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  int v34; // r11d
  __int64 v35; // rax
  __int64 v36; // r8
  char *v37; // rcx
  char *v38; // rdx
  __int16 v40; // ax
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // rcx
  __int16 *v43; // rcx
  __int16 v44; // dx
  _DWORD *v45; // rcx
  _DWORD *v46; // rcx
  __int64 k; // rdx
  _WORD *m; // rax
  unsigned __int64 v49; // r8
  unsigned __int64 v50; // rcx
  char *v51; // rax
  unsigned __int64 v52; // rcx
  _WORD *n; // rcx
  _WORD *v54; // r10
  unsigned __int64 v55; // rdi
  __int16 *v56; // rdx
  __int16 v57; // ax
  _WORD *v58; // rdi
  unsigned __int64 v59; // rdx
  unsigned __int64 ii; // rcx
  int v61; // [rsp+20h] [rbp-68h]
  _DWORD v62[6]; // [rsp+28h] [rbp-60h] BYREF

  v8 = a2;
  v61 = 1;
  v11 = a2;
  *a7 = 0;
  for ( i = *(_WORD *)a2; i && i != 46; i = *(_WORD *)v11 )
  {
    if ( (unsigned __int16)(i - 48) > 9u )
    {
LABEL_76:
      SetLastError_0(0x57u);
      return 0LL;
    }
    v11 += 2;
  }
  v13 = v11;
  if ( *(_WORD *)v11 )
  {
    while ( 1 )
    {
      v11 += 2;
      if ( !*(_WORD *)v11 )
        break;
      if ( (unsigned __int16)(*(_WORD *)v11 - 48) > 9u )
        goto LABEL_76;
    }
  }
  while ( v8 < v13 && *(_WORD *)v8 == 48 )
    v8 += 2;
  v14 = a3[2];
  v15 = 0;
  v16 = 0;
  v17 = (v13 - v8) >> 1;
  v18 = v17;
  if ( v14 && (_DWORD)v17 )
  {
    v19 = 0LL;
    do
    {
      if ( v19 >= 5 )
        break;
      ++v15;
      v62[v19++] = v14 % 10;
      v14 /= 10;
    }
    while ( v14 );
    v20 = v17;
    v21 = v15 != 0 ? v15 - 1 : 0;
    if ( v21 )
    {
      v45 = &v62[v21];
      while ( v20 > *v45 )
      {
        v20 -= *v45;
        ++v16;
        --v45;
        if ( !--v21 )
          goto LABEL_16;
      }
      v61 = v20 != *v45;
    }
    if ( !v21 )
    {
LABEL_16:
      if ( v62[0] )
      {
        if ( v20 > v62[0] )
          v16 += (v20 - 1) / v62[0];
        v61 = v20 % v62[0];
      }
    }
    v18 = v17 + 4 * v16;
  }
  if ( v18 > a5 - 19 )
  {
    if ( a8 )
      SetLastError_0(0x57u);
    *a7 = v18 + 19;
    return 0LL;
  }
  v22 = *a4;
  *a6 = 0;
  if ( v8 == v13 )
  {
    v34 = 1;
    *a6 = 1;
    if ( a3[1] )
      *v22++ = 48;
  }
  else if ( v16 )
  {
    v23 = v15 != 0 ? v15 - 1 : 0;
    if ( v23 )
    {
      v46 = &v62[v23];
      do
      {
        if ( (int)v17 <= *v46 )
          break;
        LODWORD(v17) = v17 - *v46--;
        --v23;
      }
      while ( v23 );
    }
    v24 = (int)v62[v23];
    if ( (_DWORD)v24 )
      v25 = (int)v17 % (int)v24;
    else
      v25 = v17;
    v26 = &v8[2 * v25];
    if ( v26 == v8 )
      v26 = &v8[2 * v24];
    v27 = 0LL;
    v28 = (unsigned __int64)(v26 - v8 + 1) >> 1;
    if ( v8 > v26 )
      v28 = 0LL;
    if ( v28 )
    {
      do
      {
        LODWORD(v17) = v17 - 1;
        *v22 = *(_WORD *)v8;
        v8 += 2;
        ++v22;
        ++v27;
      }
      while ( v27 < v28 );
    }
    if ( (_DWORD)v17 )
    {
      v29 = 2 * v24;
      v30 = (unsigned __int64)(2 * v24) >> 1;
      do
      {
        for ( j = (_WORD *)*((_QWORD *)a3 + 3); *j; ++j )
          *v22++ = *j;
        v32 = v30;
        v33 = 0LL;
        if ( v8 > &v8[v29] )
          v32 = 0LL;
        if ( v32 )
        {
          do
          {
            LODWORD(v17) = v17 - 1;
            *v22 = *(_WORD *)v8;
            v8 += 2;
            ++v22;
            ++v33;
          }
          while ( v33 < v32 );
        }
      }
      while ( (_DWORD)v17 );
    }
    v34 = 1;
    if ( v8 < v13 )
    {
      for ( k = v23 + 1; k < v15; ++k )
      {
        for ( m = (_WORD *)*((_QWORD *)a3 + 3); *m; ++m )
          *v22++ = *m;
        v49 = 0LL;
        v50 = 2LL * (int)v62[k];
        v51 = &v8[v50];
        v52 = v50 >> 1;
        if ( v8 > v51 )
          v52 = 0LL;
        if ( v52 )
        {
          do
          {
            ++v49;
            *v22 = *(_WORD *)v8;
            v8 += 2;
            ++v22;
          }
          while ( v49 < v52 );
        }
      }
    }
  }
  else
  {
    v41 = 0LL;
    v42 = (unsigned __int64)(v13 - v8 + 1) >> 1;
    v34 = 1;
    if ( v8 > v13 )
      v42 = 0LL;
    if ( v42 )
    {
      do
      {
        ++v41;
        *v22 = *(_WORD *)v8;
        v8 += 2;
        ++v22;
      }
      while ( v41 < v42 );
    }
  }
  v35 = *a3;
  if ( (_DWORD)v35 )
  {
    v43 = (__int16 *)*((_QWORD *)a3 + 2);
    v44 = *v43;
    if ( *v43 )
    {
      do
      {
        *v22 = v44;
        v44 = *++v43;
        ++v22;
      }
      while ( *v43 );
      v35 = *a3;
    }
  }
  v36 = *(unsigned __int16 *)v8;
  v37 = v8 + 2;
  if ( (_WORD)v36 )
    v36 = *(unsigned __int16 *)v37;
  if ( !*(_WORD *)v8 )
    v37 = v8;
  v38 = &v37[2 * v35];
  if ( (_WORD)v36 )
  {
    do
    {
      if ( v37 >= v38 )
        break;
      v40 = *(_WORD *)v37;
      if ( *(_WORD *)v37 != 48 )
      {
        *a6 = 0;
        v40 = *(_WORD *)v37;
      }
      *v22 = v40;
      v37 += 2;
      ++v22;
    }
    while ( *(_WORD *)v37 );
  }
  if ( *a4 == v22 )
    *v22++ = 48;
  if ( *(_WORD *)v37 )
  {
    if ( *(_WORD *)v38 > 0x34u )
    {
      *a6 = 0;
      for ( n = v22 - 1; ; --n )
      {
        v54 = *a4;
        if ( n < *a4 )
          break;
        v38 = (char *)(unsigned __int16)*n;
        if ( (unsigned __int16)((_WORD)v38 - 48) <= 9u )
        {
          if ( (_WORD)v38 != 57 )
          {
            LOWORD(v38) = (_WORD)v38 + 1;
            *n = (_WORD)v38;
            v54 = *a4;
            break;
          }
          *n = 48;
        }
      }
      if ( n < v54 )
      {
        if ( !v61 )
        {
          v55 = *((_QWORD *)a3 + 3);
          v56 = (__int16 *)(v55 + 2 * ((int)NlsStrLenW(v55, v38, v36, v22) - 1LL));
          if ( (unsigned __int64)v56 >= v55 )
          {
            do
            {
              --*a4;
              v57 = *v56--;
              **a4 = v57;
            }
            while ( (unsigned __int64)v56 >= *((_QWORD *)a3 + 3) );
            v54 = *a4;
          }
        }
        *a4 = v54 - 1;
        *(v54 - 1) = 49;
      }
    }
  }
  else if ( v37 < v38 )
  {
    v58 = v22;
    v59 = ((unsigned __int64)(v38 - v37 - 1) >> 1) + 1;
    for ( ii = v59; ii; --ii )
      *v58++ = 48;
    v22 += v59;
  }
  *v22 = 0;
  return v34 + (unsigned int)(v22 - *a4);
}
