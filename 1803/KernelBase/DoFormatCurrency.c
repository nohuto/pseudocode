/*
 * XREFs of DoFormatCurrency @ 0x1800B5CE8
 * Callers:
 *     GetCurrencyFormatWorker @ 0x1800B6538 (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetNumberString @ 0x180009C78 (GetNumberString.c)
 *     NlsIsUserDefaultLocale @ 0x18000A100 (NlsIsUserDefaultLocale.c)
 *     NlsStrLenW @ 0x180010D30 (NlsStrLenW.c)
 *     GetUserOverrideString @ 0x180017980 (GetUserOverrideString.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

__int64 __fastcall DoFormatCurrency(_QWORD *a1, int a2, char *a3, __int64 a4, __int64 a5, int a6, int *a7, int a8)
{
  int v8; // ebp
  char *v9; // r14
  char *v13; // rdx
  __int16 v14; // r15
  int NumberString; // eax
  int v16; // ecx
  _WORD *v17; // rsi
  char *v18; // rbx
  char *v19; // r9
  __int64 v20; // r12
  unsigned int v21; // r15d
  _QWORD *v22; // r14
  bool v23; // cf
  unsigned __int16 *v24; // r14
  int v25; // ecx
  unsigned int v26; // r15d
  unsigned int v27; // r15d
  unsigned int v28; // r15d
  unsigned int v29; // r15d
  unsigned int v30; // r15d
  _WORD *jj; // rax
  __int16 v32; // ax
  signed __int64 v33; // r14
  __int16 v34; // ax
  signed __int64 v35; // r14
  _WORD *ii; // rax
  __int16 v37; // ax
  _WORD *v38; // rcx
  _WORD *n; // rax
  _WORD *kk; // rax
  __int16 *v41; // rax
  __int16 v42; // cx
  _WORD *v43; // rdx
  _WORD *v44; // rsi
  __int16 v45; // ax
  _WORD *v46; // rcx
  __int16 *v47; // rax
  __int16 v48; // cx
  _WORD *v49; // rdx
  _WORD *v50; // rsi
  __int16 *v51; // rax
  __int16 v52; // cx
  _WORD *v53; // rdx
  __int16 v54; // ax
  _WORD *v55; // rcx
  _WORD *m; // rax
  unsigned int v57; // r15d
  unsigned int v58; // r15d
  unsigned int v59; // r15d
  unsigned int v60; // r15d
  unsigned int v61; // r15d
  unsigned int v62; // r15d
  _WORD *v63; // rsi
  __int16 *v64; // rax
  __int16 v65; // dx
  _WORD *v66; // r8
  __int16 v67; // ax
  _WORD *v68; // rcx
  _WORD *k; // rax
  _WORD *v70; // rsi
  __int16 *v71; // rax
  __int16 v72; // cx
  _WORD *v73; // rdx
  __int16 v74; // ax
  signed __int64 v75; // r14
  _WORD *j; // rax
  _WORD *v77; // rsi
  __int16 v78; // ax
  _WORD *v79; // rcx
  _WORD *v80; // rsi
  __int16 *v81; // rax
  __int16 v82; // cx
  _WORD *v83; // rdx
  _WORD *v84; // rsi
  __int16 *v85; // rax
  __int16 v86; // cx
  _WORD *v87; // rdx
  _WORD *i; // rax
  _WORD *v89; // rsi
  _WORD *v90; // rsi
  __int16 *v91; // rax
  __int16 v92; // dx
  _WORD *v93; // r8
  __int16 v94; // ax
  _WORD *v95; // rcx
  __int16 v96; // ax
  signed __int64 v97; // r9
  _QWORD *v98; // rax
  __int16 v99; // ax
  _WORD *v100; // rcx
  int v101; // [rsp+40h] [rbp-118h] BYREF
  int IsUserDefaultLocale; // [rsp+44h] [rbp-114h]
  int v103; // [rsp+48h] [rbp-110h]
  _WORD *v104; // [rsp+50h] [rbp-108h] BYREF
  _QWORD *v105; // [rsp+58h] [rbp-100h]
  __int64 v106; // [rsp+60h] [rbp-F8h]
  _WORD v107[80]; // [rsp+70h] [rbp-E8h] BYREF

  v8 = 0;
  v9 = 0LL;
  v106 = a5;
  v101 = 0;
  v103 = a2;
  v105 = a1;
  IsUserDefaultLocale = NlsIsUserDefaultLocale((__int64)a1);
  if ( a6 < 24 )
    return 0LL;
  v13 = a3 + 2;
  v14 = *(_WORD *)a3;
  v104 = (_WORD *)(*(_QWORD *)a5 + 48LL);
  if ( v14 != 45 )
    v13 = a3;
  NumberString = GetNumberString((unsigned int)(a6 - 24), v13, (unsigned int *)a4, &v104, a6 - 24, &v101, a7, a8);
  if ( !NumberString )
  {
    v16 = *a7;
    if ( *a7 > 0 )
    {
      if ( v16 + 24 > v16 )
        v8 = v16 + 24;
      *a7 = v8;
    }
    return 0LL;
  }
  v17 = v104;
  v18 = (char *)&v104[NumberString - 1];
  v20 = (int)NlsStrLenW(*(_WORD **)(a4 + 40));
  if ( v101 || v14 != 45 )
  {
    switch ( *(_DWORD *)(a4 + 36) )
    {
      case 1:
        goto LABEL_141;
      case 2:
        *--v17 = 32;
        v19 = *(char **)(a4 + 40);
        break;
      case 3:
        *(_WORD *)v18 = 32;
        v18 += 2;
        v19 = *(char **)(a4 + 40);
LABEL_141:
        v96 = *(_WORD *)v19;
        if ( *(_WORD *)v19 )
        {
          v97 = v19 - v18;
          do
          {
            *(_WORD *)v18 = v96;
            v18 += 2;
            v96 = *(_WORD *)&v18[v97];
          }
          while ( v96 );
        }
        goto LABEL_144;
    }
    v17 -= v20;
    v99 = *(_WORD *)v19;
    if ( *(_WORD *)v19 )
    {
      v100 = v17;
      do
      {
        v19 += 2;
        *v100++ = v99;
        v99 = *(_WORD *)v19;
      }
      while ( *(_WORD *)v19 );
    }
    goto LABEL_144;
  }
  v21 = *(_DWORD *)(a4 + 32);
  if ( !v21 || v21 == 4 || v21 >= 0xE )
  {
    v25 = v103;
  }
  else
  {
    v22 = v105;
    if ( v103
      && (v23 = IsUserDefaultLocale != 0,
          IsUserDefaultLocale = -IsUserDefaultLocale,
          (unsigned int)GetUserOverrideString(v105, 0LL, v23 ? 0x1D0 : 0, v107, 0x50uLL, 0)) )
    {
      v24 = v107;
    }
    else
    {
      v24 = (unsigned __int16 *)(v22[5] + 2LL * *(unsigned int *)(v22[4] + 72LL));
    }
    v25 = *v24;
    v9 = (char *)(v24 + 1);
  }
  if ( v21 > 8 )
  {
    v57 = v21 - 9;
    if ( !v57 )
    {
      v89 = v17 - 1;
      *v89 = 32;
      v90 = &v89[-v20];
      v91 = *(__int16 **)(a4 + 40);
      v92 = *v91;
      if ( *v91 )
      {
        v93 = v90;
        do
        {
          ++v91;
          *v93++ = v92;
          v92 = *v91;
        }
        while ( *v91 );
      }
      v17 = &v90[-v25];
      v94 = *(_WORD *)v9;
      if ( *(_WORD *)v9 )
      {
        v95 = v17;
        do
        {
          v9 += 2;
          *v95++ = v94;
          v94 = *(_WORD *)v9;
        }
        while ( *(_WORD *)v9 );
      }
      goto LABEL_144;
    }
    v58 = v57 - 1;
    if ( !v58 )
    {
      *(_WORD *)v18 = 32;
      v18 += 2;
      for ( i = *(_WORD **)(a4 + 40); *i; ++i )
      {
        *(_WORD *)v18 = *i;
        v18 += 2;
      }
      while ( *(_WORD *)v9 )
      {
        *(_WORD *)v18 = *(_WORD *)v9;
        v18 += 2;
        v9 += 2;
      }
      goto LABEL_144;
    }
    v59 = v58 - 1;
    if ( !v59 )
    {
      v84 = v17 - 1;
      *v84 = 32;
      v17 = &v84[-v20];
      v85 = *(__int16 **)(a4 + 40);
      v86 = *v85;
      if ( *v85 )
      {
        v87 = v17;
        do
        {
          ++v85;
          *v87++ = v86;
          v86 = *v85;
        }
        while ( *v85 );
      }
      while ( *(_WORD *)v9 )
      {
        *(_WORD *)v18 = *(_WORD *)v9;
        v18 += 2;
        v9 += 2;
      }
      goto LABEL_144;
    }
    v60 = v59 - 1;
    if ( !v60 )
    {
      v77 = &v17[-v25];
      v78 = *(_WORD *)v9;
      if ( *(_WORD *)v9 )
      {
        v79 = v77;
        do
        {
          v9 += 2;
          *v79++ = v78;
          v78 = *(_WORD *)v9;
        }
        while ( *(_WORD *)v9 );
      }
      v80 = v77 - 1;
      *v80 = 32;
      v17 = &v80[-v20];
      v81 = *(__int16 **)(a4 + 40);
      v82 = *v81;
      if ( *v81 )
      {
        v83 = v17;
        do
        {
          ++v81;
          *v83++ = v82;
          v82 = *v81;
        }
        while ( *v81 );
      }
      goto LABEL_144;
    }
    v61 = v60 - 1;
    if ( !v61 )
    {
      v74 = *(_WORD *)v9;
      if ( *(_WORD *)v9 )
      {
        v75 = v9 - v18;
        do
        {
          *(_WORD *)v18 = v74;
          v18 += 2;
          v74 = *(_WORD *)&v18[v75];
        }
        while ( v74 );
      }
      *(_WORD *)v18 = 32;
      v18 += 2;
      for ( j = *(_WORD **)(a4 + 40); *j; ++j )
      {
        *(_WORD *)v18 = *j;
        v18 += 2;
      }
      goto LABEL_144;
    }
    v62 = v61 - 1;
    if ( v62 )
    {
      if ( v62 != 1 )
        goto LABEL_87;
      *--v17 = 40;
      *(_WORD *)v18 = 32;
      v18 += 2;
      for ( k = *(_WORD **)(a4 + 40); *k; ++k )
      {
        *(_WORD *)v18 = *k;
        v18 += 2;
      }
      goto LABEL_97;
    }
    v70 = v17 - 1;
    *v70 = 32;
    v50 = &v70[-v20];
    v71 = *(__int16 **)(a4 + 40);
    v72 = *v71;
    if ( *v71 )
    {
      v73 = v50;
      do
      {
        ++v71;
        *v73++ = v72;
        v72 = *v71;
      }
      while ( *v71 );
    }
  }
  else
  {
    if ( v21 == 8 )
    {
      v17 -= v25;
      v54 = *(_WORD *)v9;
      if ( *(_WORD *)v9 )
      {
        v55 = v17;
        do
        {
          v9 += 2;
          *v55++ = v54;
          v54 = *(_WORD *)v9;
        }
        while ( *(_WORD *)v9 );
      }
      *(_WORD *)v18 = 32;
      v18 += 2;
      for ( m = *(_WORD **)(a4 + 40); *m; ++m )
      {
        *(_WORD *)v18 = *m;
        v18 += 2;
      }
      goto LABEL_144;
    }
    if ( v21 )
    {
      v26 = v21 - 2;
      if ( !v26 )
      {
        v44 = &v17[-v25];
        v45 = *(_WORD *)v9;
        if ( *(_WORD *)v9 )
        {
          v46 = v44;
          do
          {
            v9 += 2;
            *v46++ = v45;
            v45 = *(_WORD *)v9;
          }
          while ( *(_WORD *)v9 );
        }
        v17 = &v44[-v20];
        v47 = *(__int16 **)(a4 + 40);
        v48 = *v47;
        if ( *v47 )
        {
          v49 = v17;
          do
          {
            ++v47;
            *v49++ = v48;
            v48 = *v47;
          }
          while ( *v47 );
        }
        goto LABEL_144;
      }
      v27 = v26 - 1;
      if ( !v27 )
      {
        v17 -= v20;
        v41 = *(__int16 **)(a4 + 40);
        v42 = *v41;
        if ( *v41 )
        {
          v43 = v17;
          do
          {
            ++v41;
            *v43++ = v42;
            v42 = *v41;
          }
          while ( *v41 );
        }
        while ( *(_WORD *)v9 )
        {
          *(_WORD *)v18 = *(_WORD *)v9;
          v18 += 2;
          v9 += 2;
        }
        goto LABEL_144;
      }
      v28 = v27 - 1;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( !v29 )
        {
          v17 -= v25;
          v37 = *(_WORD *)v9;
          if ( *(_WORD *)v9 )
          {
            v38 = v17;
            do
            {
              v9 += 2;
              *v38++ = v37;
              v37 = *(_WORD *)v9;
            }
            while ( *(_WORD *)v9 );
          }
          for ( n = *(_WORD **)(a4 + 40); *n; ++n )
          {
            *(_WORD *)v18 = *n;
            v18 += 2;
          }
          goto LABEL_144;
        }
        v30 = v29 - 1;
        if ( !v30 )
        {
          v34 = *(_WORD *)v9;
          if ( *(_WORD *)v9 )
          {
            v35 = v9 - v18;
            do
            {
              *(_WORD *)v18 = v34;
              v18 += 2;
              v34 = *(_WORD *)&v18[v35];
            }
            while ( v34 );
          }
          for ( ii = *(_WORD **)(a4 + 40); *ii; ++ii )
          {
            *(_WORD *)v18 = *ii;
            v18 += 2;
          }
          goto LABEL_144;
        }
        if ( v30 == 1 )
        {
          for ( jj = *(_WORD **)(a4 + 40); *jj; ++jj )
          {
            *(_WORD *)v18 = *jj;
            v18 += 2;
          }
          v32 = *(_WORD *)v9;
          if ( *(_WORD *)v9 )
          {
            v33 = v9 - v18;
            do
            {
              *(_WORD *)v18 = v32;
              v18 += 2;
              v32 = *(_WORD *)&v18[v33];
            }
            while ( v32 );
          }
          goto LABEL_144;
        }
LABEL_87:
        v63 = &v17[-v20];
        v64 = *(__int16 **)(a4 + 40);
        v65 = *v64;
        if ( *v64 )
        {
          v66 = v63;
          do
          {
            ++v64;
            *v66++ = v65;
            v65 = *v64;
          }
          while ( *v64 );
        }
        v17 = &v63[-v25];
        v67 = *(_WORD *)v9;
        if ( *(_WORD *)v9 )
        {
          v68 = v17;
          do
          {
            v9 += 2;
            *v68++ = v67;
            v67 = *(_WORD *)v9;
          }
          while ( *(_WORD *)v9 );
        }
        goto LABEL_144;
      }
      *--v17 = 40;
      for ( kk = *(_WORD **)(a4 + 40); *kk; ++kk )
      {
        *(_WORD *)v18 = *kk;
        v18 += 2;
      }
      goto LABEL_97;
    }
    v50 = &v17[-v20];
    v51 = *(__int16 **)(a4 + 40);
    v52 = *v51;
    if ( *v51 )
    {
      v53 = v50;
      do
      {
        ++v51;
        *v53++ = v52;
        v52 = *v51;
      }
      while ( *v51 );
    }
  }
  v17 = v50 - 1;
  *v17 = 40;
LABEL_97:
  *(_WORD *)v18 = 41;
  v18 += 2;
LABEL_144:
  v98 = (_QWORD *)v106;
  *(_WORD *)v18 = 0;
  *v98 = v17;
  return (unsigned int)((v18 - (char *)v17) >> 1) + 1;
}
