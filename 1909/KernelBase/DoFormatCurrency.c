/*
 * XREFs of DoFormatCurrency @ 0x1800CB318
 * Callers:
 *     GetCurrencyFormatWorker @ 0x1800CBB6C (GetCurrencyFormatWorker.c)
 * Callees:
 *     NlsStrLenW @ 0x18003B448 (NlsStrLenW.c)
 *     NlsIsUserDefaultLocale @ 0x180041330 (NlsIsUserDefaultLocale.c)
 *     GetUserOverrideString @ 0x180041630 (GetUserOverrideString.c)
 *     GetNumberString @ 0x180073ED8 (GetNumberString.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

__int64 __fastcall DoFormatCurrency(_QWORD *a1, __int64 a2, char *a3, __int64 a4, __int64 a5, int a6, int *a7, int a8)
{
  int v8; // ebp
  __int16 *v9; // r14
  __int16 v12; // r15
  char *v13; // rdx
  int NumberString; // eax
  int v15; // ecx
  __int16 *v17; // rsi
  __int16 *v18; // rbx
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
  __int16 *jj; // rax
  __int16 v32; // ax
  signed __int64 v33; // r14
  __int16 v34; // ax
  signed __int64 v35; // r14
  __int16 *ii; // rax
  __int16 v37; // ax
  __int16 *v38; // rcx
  __int16 *n; // rax
  __int16 *kk; // rax
  __int16 *v41; // rax
  __int16 v42; // cx
  __int16 *v43; // rdx
  __int16 *v44; // rsi
  __int16 v45; // ax
  __int16 *v46; // rcx
  __int16 *v47; // rax
  __int16 v48; // cx
  __int16 *v49; // rdx
  __int16 *v50; // rsi
  __int16 *v51; // rax
  __int16 v52; // cx
  __int16 *v53; // rdx
  __int16 v54; // ax
  __int16 *v55; // rcx
  __int16 *m; // rax
  unsigned int v57; // r15d
  unsigned int v58; // r15d
  unsigned int v59; // r15d
  unsigned int v60; // r15d
  unsigned int v61; // r15d
  unsigned int v62; // r15d
  __int16 *v63; // rsi
  __int16 *v64; // rax
  __int16 v65; // dx
  __int16 *v66; // r8
  __int16 v67; // ax
  __int16 *v68; // rcx
  __int16 *k; // rax
  __int16 *v70; // rsi
  __int16 *v71; // rax
  __int16 v72; // cx
  __int16 *v73; // rdx
  __int16 v74; // ax
  signed __int64 v75; // r14
  __int16 *j; // rax
  __int16 *v77; // rsi
  __int16 v78; // ax
  __int16 *v79; // rcx
  __int16 *v80; // rsi
  __int16 *v81; // rax
  __int16 v82; // cx
  __int16 *v83; // rdx
  __int16 *v84; // rsi
  __int16 *v85; // rax
  __int16 v86; // cx
  __int16 *v87; // rdx
  __int16 *i; // rax
  __int16 *v89; // rsi
  __int16 *v90; // rsi
  __int16 *v91; // rax
  __int16 v92; // dx
  __int16 *v93; // r8
  __int16 v94; // ax
  __int16 *v95; // rcx
  __int16 v96; // ax
  signed __int64 v97; // r9
  _QWORD *v98; // rax
  __int16 v99; // ax
  __int16 *v100; // rcx
  int v101; // [rsp+40h] [rbp-118h] BYREF
  int IsUserDefaultLocale; // [rsp+44h] [rbp-114h]
  int v103; // [rsp+48h] [rbp-110h]
  __int16 *v104; // [rsp+50h] [rbp-108h] BYREF
  _QWORD *v105; // [rsp+58h] [rbp-100h]
  __int64 v106; // [rsp+60h] [rbp-F8h]
  _WORD v107[80]; // [rsp+70h] [rbp-E8h] BYREF

  v8 = 0;
  v9 = 0LL;
  v106 = a5;
  v101 = 0;
  v103 = a2;
  v105 = a1;
  IsUserDefaultLocale = NlsIsUserDefaultLocale(a1, a2, (__int64)a3);
  if ( a6 < 24 )
    return 0LL;
  v12 = *(_WORD *)a3;
  v104 = (__int16 *)(*(_QWORD *)a5 + 48LL);
  v13 = a3 + 2;
  if ( v12 != 45 )
    v13 = a3;
  NumberString = GetNumberString((unsigned int)(a6 - 24), v13, (unsigned int *)a4, &v104, a6 - 24, &v101, a7, a8);
  if ( !NumberString )
  {
    v15 = *a7;
    if ( *a7 > 0 )
    {
      if ( v15 + 24 > v15 )
        v8 = v15 + 24;
      *a7 = v8;
    }
    return 0LL;
  }
  v17 = v104;
  v18 = &v104[NumberString - 1];
  v20 = (int)NlsStrLenW(*(_WORD **)(a4 + 40));
  if ( v101 || v12 != 45 )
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
        *v18++ = 32;
        v19 = *(char **)(a4 + 40);
LABEL_141:
        v96 = *(_WORD *)v19;
        if ( *(_WORD *)v19 )
        {
          v97 = v19 - (char *)v18;
          do
          {
            *v18++ = v96;
            v96 = *(__int16 *)((char *)v18 + v97);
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
    v9 = (__int16 *)(v24 + 1);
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
      v94 = *v9;
      if ( *v9 )
      {
        v95 = v17;
        do
        {
          ++v9;
          *v95++ = v94;
          v94 = *v9;
        }
        while ( *v9 );
      }
      goto LABEL_144;
    }
    v58 = v57 - 1;
    if ( !v58 )
    {
      *v18++ = 32;
      for ( i = *(__int16 **)(a4 + 40); *i; ++i )
        *v18++ = *i;
      while ( *v9 )
        *v18++ = *v9++;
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
      while ( *v9 )
        *v18++ = *v9++;
      goto LABEL_144;
    }
    v60 = v59 - 1;
    if ( !v60 )
    {
      v77 = &v17[-v25];
      v78 = *v9;
      if ( *v9 )
      {
        v79 = v77;
        do
        {
          ++v9;
          *v79++ = v78;
          v78 = *v9;
        }
        while ( *v9 );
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
      v74 = *v9;
      if ( *v9 )
      {
        v75 = (char *)v9 - (char *)v18;
        do
        {
          *v18++ = v74;
          v74 = *(__int16 *)((char *)v18 + v75);
        }
        while ( v74 );
      }
      *v18++ = 32;
      for ( j = *(__int16 **)(a4 + 40); *j; ++j )
        *v18++ = *j;
      goto LABEL_144;
    }
    v62 = v61 - 1;
    if ( v62 )
    {
      if ( v62 != 1 )
        goto LABEL_87;
      *--v17 = 40;
      *v18++ = 32;
      for ( k = *(__int16 **)(a4 + 40); *k; ++k )
        *v18++ = *k;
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
      v54 = *v9;
      if ( *v9 )
      {
        v55 = v17;
        do
        {
          ++v9;
          *v55++ = v54;
          v54 = *v9;
        }
        while ( *v9 );
      }
      *v18++ = 32;
      for ( m = *(__int16 **)(a4 + 40); *m; ++m )
        *v18++ = *m;
      goto LABEL_144;
    }
    if ( v21 )
    {
      v26 = v21 - 2;
      if ( !v26 )
      {
        v44 = &v17[-v25];
        v45 = *v9;
        if ( *v9 )
        {
          v46 = v44;
          do
          {
            ++v9;
            *v46++ = v45;
            v45 = *v9;
          }
          while ( *v9 );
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
        while ( *v9 )
          *v18++ = *v9++;
        goto LABEL_144;
      }
      v28 = v27 - 1;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( !v29 )
        {
          v17 -= v25;
          v37 = *v9;
          if ( *v9 )
          {
            v38 = v17;
            do
            {
              ++v9;
              *v38++ = v37;
              v37 = *v9;
            }
            while ( *v9 );
          }
          for ( n = *(__int16 **)(a4 + 40); *n; ++n )
            *v18++ = *n;
          goto LABEL_144;
        }
        v30 = v29 - 1;
        if ( !v30 )
        {
          v34 = *v9;
          if ( *v9 )
          {
            v35 = (char *)v9 - (char *)v18;
            do
            {
              *v18++ = v34;
              v34 = *(__int16 *)((char *)v18 + v35);
            }
            while ( v34 );
          }
          for ( ii = *(__int16 **)(a4 + 40); *ii; ++ii )
            *v18++ = *ii;
          goto LABEL_144;
        }
        if ( v30 == 1 )
        {
          for ( jj = *(__int16 **)(a4 + 40); *jj; ++jj )
            *v18++ = *jj;
          v32 = *v9;
          if ( *v9 )
          {
            v33 = (char *)v9 - (char *)v18;
            do
            {
              *v18++ = v32;
              v32 = *(__int16 *)((char *)v18 + v33);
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
        v67 = *v9;
        if ( *v9 )
        {
          v68 = v17;
          do
          {
            ++v9;
            *v68++ = v67;
            v67 = *v9;
          }
          while ( *v9 );
        }
        goto LABEL_144;
      }
      *--v17 = 40;
      for ( kk = *(__int16 **)(a4 + 40); *kk; ++kk )
        *v18++ = *kk;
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
  *v18++ = 41;
LABEL_144:
  v98 = (_QWORD *)v106;
  *v18 = 0;
  *v98 = v17;
  return (unsigned int)(v18 - v17) + 1;
}
