/*
 * XREFs of GetNumberString @ 0x180073598
 * Callers:
 *     DoFormatNumber @ 0x180073480 (DoFormatNumber.c)
 *     DoFormatCurrency @ 0x1800CB838 (DoFormatCurrency.c)
 * Callees:
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003AFD8 (NlsStrLenW.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

__int64 __fastcall GetNumberString(
        __int64 a1,
        char *a2,
        unsigned int *a3,
        __int16 **a4,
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
  __int16 *v22; // r9
  int v23; // r10d
  __int64 v24; // r11
  int v25; // edx
  char *v26; // rdx
  unsigned __int64 v27; // rbx
  unsigned __int64 v28; // rcx
  __int64 v29; // rbx
  unsigned __int64 v30; // r11
  __int16 *j; // rax
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  int v34; // r11d
  __int64 v35; // rax
  __int16 v36; // r8
  char *v37; // rcx
  char *v38; // rdx
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rcx
  __int16 v42; // ax
  __int16 *v43; // rcx
  __int16 v44; // dx
  _DWORD *v45; // rcx
  _DWORD *v46; // rcx
  __int64 k; // rdx
  __int16 *m; // rax
  unsigned __int64 v49; // r8
  unsigned __int64 v50; // rcx
  char *v51; // rax
  unsigned __int64 v52; // rcx
  __int16 *n; // rcx
  __int16 v54; // dx
  __int16 *v55; // r10
  __int16 *v56; // rdi
  __int16 *v57; // rdx
  __int16 v58; // ax
  __int16 *v59; // rdi
  unsigned __int64 v60; // rdx
  unsigned __int64 ii; // rcx
  int v62; // [rsp+20h] [rbp-68h]
  _DWORD v63[6]; // [rsp+28h] [rbp-60h] BYREF

  v8 = a2;
  v62 = 1;
  v11 = a2;
  *a7 = 0;
  for ( i = *(_WORD *)a2; i && i != 46; i = *(_WORD *)v11 )
  {
    if ( (unsigned __int16)(i - 48) > 9u )
    {
LABEL_74:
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
        goto LABEL_74;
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
      v63[v19++] = v14 % 10;
      v14 /= 10;
    }
    while ( v14 );
    v20 = v17;
    v21 = v15 != 0 ? v15 - 1 : 0;
    if ( v21 )
    {
      v45 = &v63[v21];
      while ( v20 > *v45 )
      {
        v20 -= *v45;
        ++v16;
        --v45;
        if ( !--v21 )
          goto LABEL_16;
      }
      v62 = v20 != *v45;
    }
    if ( !v21 )
    {
LABEL_16:
      if ( v63[0] )
      {
        if ( v20 > v63[0] )
          v16 += (v20 - 1) / v63[0];
        v62 = v20 % v63[0];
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
      v46 = &v63[v23];
      do
      {
        if ( (int)v17 <= *v46 )
          break;
        LODWORD(v17) = v17 - *v46--;
        --v23;
      }
      while ( v23 );
    }
    v24 = (int)v63[v23];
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
        for ( j = (__int16 *)*((_QWORD *)a3 + 3); *j; ++j )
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
        for ( m = (__int16 *)*((_QWORD *)a3 + 3); *m; ++m )
          *v22++ = *m;
        v49 = 0LL;
        v50 = 2LL * (int)v63[k];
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
    v40 = 0LL;
    v41 = (unsigned __int64)(v13 - v8 + 1) >> 1;
    v34 = 1;
    if ( v8 > v13 )
      v41 = 0LL;
    if ( v41 )
    {
      do
      {
        ++v40;
        *v22 = *(_WORD *)v8;
        v8 += 2;
        ++v22;
      }
      while ( v40 < v41 );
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
  v36 = *(_WORD *)v8;
  if ( *(_WORD *)v8 )
    v36 = *((_WORD *)v8 + 1);
  v37 = v8 + 2;
  if ( !*(_WORD *)v8 )
    v37 = v8;
  v38 = &v37[2 * v35];
  if ( v36 )
  {
    do
    {
      if ( v37 >= v38 )
        break;
      v42 = *(_WORD *)v37;
      if ( *(_WORD *)v37 != 48 )
      {
        *a6 = 0;
        v42 = *(_WORD *)v37;
      }
      *v22 = v42;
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
        v55 = *a4;
        if ( n < *a4 )
          break;
        v54 = *n;
        if ( (unsigned __int16)(*n - 48) <= 9u )
        {
          if ( v54 != 57 )
          {
            *n = v54 + 1;
            v55 = *a4;
            break;
          }
          *n = 48;
        }
      }
      if ( n < v55 )
      {
        if ( !v62 )
        {
          v56 = (__int16 *)*((_QWORD *)a3 + 3);
          v57 = &v56[(int)NlsStrLenW(v56) - 1];
          if ( v57 >= v56 )
          {
            do
            {
              --*a4;
              v58 = *v57--;
              **a4 = v58;
            }
            while ( (unsigned __int64)v57 >= *((_QWORD *)a3 + 3) );
            v55 = *a4;
          }
        }
        *a4 = v55 - 1;
        *(v55 - 1) = 49;
      }
    }
  }
  else if ( v37 < v38 )
  {
    v59 = v22;
    v60 = ((unsigned __int64)(v38 - v37 - 1) >> 1) + 1;
    for ( ii = v60; ii; --ii )
      *v59++ = 48;
    v22 += v60;
  }
  *v22 = 0;
  return v34 + (unsigned int)(v22 - *a4);
}
