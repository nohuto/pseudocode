/*
 * XREFs of ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x1800366C0
 * Callers:
 *     PathCchCanonicalizeEx @ 0x180036240 (PathCchCanonicalizeEx.c)
 *     PathCchCombineEx @ 0x1800362F0 (PathCchCombineEx.c)
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180064868 (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchCanonicalize @ 0x180071190 (PathCchCanonicalize.c)
 *     PathCanonicalizeW @ 0x180071EA0 (PathCanonicalizeW.c)
 * Callees:
 *     GetProcAddress @ 0x1800189A0 (GetProcAddress.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x180038770 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     PathCchIsRoot @ 0x1800469C0 (PathCchIsRoot.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18005A2FC (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     GetModuleHandleW @ 0x18005A4C0 (GetModuleHandleW.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     ?MayNeedExtendedLengthPrefix@@YA_NW4PATHCCH_OPTIONS@@@Z @ 0x1800A8EA8 (-MayNeedExtendedLengthPrefix@@YA_NW4PATHCCH_OPTIONS@@@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800A8EBC (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall PathCchCanonicalizeEx(
        char *pszDest,
        size_t cchDest,
        const unsigned __int16 *a3,
        enum PATHCCH_OPTIONS a4)
{
  __int64 v5; // rcx
  size_t v8; // r12
  int v9; // r14d
  __int64 v10; // r8
  size_t v11; // r8
  char *v12; // r9
  __int16 v13; // ax
  __int64 v14; // rdx
  bool v15; // zf
  BOOLEAN (*RtlAreLongPathsEnabled)(void); // rax
  enum PATHCCH_OPTIONS v17; // ecx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // r13
  __int64 v20; // rdx
  const unsigned __int16 *v21; // r15
  unsigned __int16 *v22; // r12
  char v23; // bl
  char v24; // cl
  size_t v25; // rbx
  int v26; // ecx
  unsigned __int64 v27; // rdx
  size_t v28; // rdi
  wchar_t *v29; // rax
  wchar_t *v30; // rbx
  unsigned __int64 v31; // r11
  unsigned __int16 *v32; // rdx
  unsigned __int64 v33; // rax
  __int64 v34; // r8
  unsigned __int16 v35; // cx
  unsigned __int16 *v36; // rax
  __int64 v37; // rax
  wchar_t *v38; // rcx
  wchar_t *v39; // r11
  int v40; // r10d
  wchar_t *v41; // r9
  const wchar_t *v42; // r8
  int v43; // ecx
  int v44; // edx
  int v45; // ecx
  int v47; // ebx
  const wchar_t *v48; // r10
  const unsigned __int16 *v49; // r11
  int v50; // ecx
  int v51; // r8d
  int v52; // ecx
  int v53; // r9d
  const unsigned __int16 *v54; // r8
  unsigned __int64 v55; // rdx
  unsigned __int16 *v56; // rcx
  int v57; // eax
  HMODULE ModuleHandleW; // rax
  char *v59; // rcx
  unsigned __int64 v60; // rdx
  signed __int64 v61; // r9
  __int16 v62; // ax
  int v63; // eax
  size_t v64; // rdx
  char *i; // rcx
  __int16 v66; // ax
  char *v67; // rax
  const WCHAR *v68; // r8
  __int64 v69; // rax
  unsigned __int64 v70; // rcx
  unsigned __int16 *j; // rdx
  unsigned __int16 *v72; // rax
  unsigned __int16 v73; // ax
  int v74; // eax
  size_t v75; // rcx
  signed __int64 v76; // r10
  wchar_t v77; // ax
  STRSAFE_LPWSTR v78; // rax
  wchar_t *v79; // rcx
  unsigned int v80; // [rsp+28h] [rbp-31h]
  unsigned int v81; // [rsp+30h] [rbp-29h]
  enum PATHCCH_OPTIONS v82; // [rsp+40h] [rbp-19h]
  int v83; // [rsp+44h] [rbp-15h]
  unsigned __int16 *v84; // [rsp+48h] [rbp-11h] BYREF
  size_t cchDesta; // [rsp+50h] [rbp-9h]
  unsigned __int64 v86; // [rsp+58h] [rbp-1h] BYREF
  __int64 v87; // [rsp+60h] [rbp+7h]
  _BOOL8 v88; // [rsp+68h] [rbp+Fh]
  int v89; // [rsp+70h] [rbp+17h]

  cchDesta = cchDest;
  v5 = 2147483646LL;
  v8 = cchDest;
  v9 = 0;
  v10 = 2147942487LL;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v9 = -2147024809;
  if ( v9 < 0 )
  {
    if ( cchDest )
      *(_WORD *)pszDest = 0;
  }
  else
  {
    v11 = cchDest;
    v12 = pszDest;
    v9 = 0;
    if ( !cchDest )
      goto LABEL_153;
    v5 = 2147483646 - cchDest;
    while ( v5 + v11 )
    {
      v13 = *(_WORD *)&v12[(char *)&word_1801874D4 - pszDest];
      if ( !v13 )
        break;
      *(_WORD *)v12 = v13;
      v12 += 2;
      if ( !--v11 )
        goto LABEL_153;
    }
    if ( !v11 )
    {
LABEL_153:
      v12 -= 2;
      v9 = -2147024774;
    }
    *(_WORD *)v12 = 0;
    v10 = 2147942487LL;
  }
  if ( v9 < 0 )
    return (unsigned int)v9;
  if ( cchDest > 0x8000 )
    return 2147942487LL;
  v14 = a4 & 6;
  if ( (a4 & 1) == 0 )
  {
LABEL_101:
    v15 = (_DWORD)v14 == 0;
    goto LABEL_14;
  }
  v15 = (_DWORD)v14 == 0;
  if ( (a4 & 6) != 0 )
  {
    v5 = a4 & 6;
    if ( ((v5 - 1) & (unsigned __int8)v5) != 0 )
      return 2147942487LL;
    goto LABEL_101;
  }
LABEL_14:
  LOBYTE(v5) = !v15;
  if ( !v15 && (a4 & 1) == 0 )
    return 2147942487LL;
  if ( (a4 & 0x11) != 0 )
  {
    v5 = a4 & 0x11;
    if ( ((v5 - 1) & v5) != 0 )
      return 2147942487LL;
  }
  if ( (a4 & 7) == 1 )
  {
    RtlAreLongPathsEnabled = (BOOLEAN (*)(void))`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled;
    if ( (`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled
       || (ModuleHandleW = GetModuleHandleW(L"ntdll.dll"),
           RtlAreLongPathsEnabled = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlAreLongPathsEnabled"),
           (`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled = (__int64)RtlAreLongPathsEnabled) != 0))
      && ((unsigned __int8 (__fastcall *)(__int64, __int64, __int64))RtlAreLongPathsEnabled)(v5, v14, v10) )
    {
      a4 |= 2u;
    }
    else
    {
      a4 |= 4u;
    }
  }
  v17 = a4 & 0xFFFFFFF8;
  v18 = 0x8000LL;
  if ( v8 > 0x104 )
    v17 = a4;
  v82 = v17;
  v89 = v17 & 0x11;
  if ( (v17 & 0x11) == 0 )
    v18 = 260LL;
  if ( v8 >= v18 )
  {
    v8 = 260LL;
    if ( (v17 & 0x11) != 0 )
      v8 = 0x8000LL;
    cchDesta = v8;
  }
  v15 = *a3 == 92;
  v19 = v8;
  v86 = v8;
  v20 = 0LL;
  v84 = 0LL;
  v87 = 0LL;
  LODWORD(v88) = 0;
  if ( v15 && a3[1] == 92 )
  {
    if ( a3[2] == 63 )
    {
      v47 = 5;
      v48 = L"\\UNC\\";
      v49 = a3 + 3;
      do
      {
        v50 = *v49++;
        ++v48;
        v51 = v50 + 32;
        if ( (unsigned int)(v50 - 65) > 0x19 )
          v51 = v50;
        v52 = *(v48 - 1);
        v53 = v52 + 32;
        if ( (unsigned int)(v52 - 65) > 0x19 )
          v53 = *(v48 - 1);
        --v47;
      }
      while ( v47 && v51 && v51 == v53 );
      if ( v51 == v53 )
      {
        v20 = 8LL;
        LODWORD(v88) = 1;
      }
    }
    else
    {
      v88 = !PathIsVolumeGUIDWorker(a3);
      v20 = 2 * v88;
    }
    v17 = v82;
  }
  if ( v88 )
  {
    v21 = &a3[v20];
    if ( MayNeedExtendedLengthPrefix(v17) )
    {
      v87 = 6LL;
      v63 = StringCchCopyExW((STRSAFE_LPWSTR)pszDest, v8, L"\\\\?\\UNC\\", &v84, &v86, v80);
    }
    else
    {
      v63 = StringCchCopyExW((STRSAFE_LPWSTR)pszDest, v8, L"\\\\", &v84, &v86, v80);
    }
    v19 = v86;
    v9 = v63;
    v22 = v84;
    goto LABEL_108;
  }
  v84 = (unsigned __int16 *)pszDest;
  v21 = a3;
  v22 = (unsigned __int16 *)pszDest;
  if ( !wcsncmp(a3, L"\\\\?\\", 4uLL) )
  {
    if ( iswalpha(a3[4]) && a3[5] == 58 )
    {
      v21 = a3 + 4;
      goto LABEL_31;
    }
LABEL_108:
    v23 = v82;
    goto LABEL_33;
  }
  if ( !iswalpha(*a3) || a3[1] != 58 )
    goto LABEL_108;
LABEL_31:
  v23 = v82;
  if ( (v82 & 5) == 5 || (v82 & 0x10) != 0 )
  {
    v87 = 4LL;
    v57 = StringCchCopyExW((STRSAFE_LPWSTR)pszDest, cchDesta, L"\\\\?\\", &v84, &v86, v80);
    v19 = v86;
    v9 = v57;
    v22 = v84;
  }
LABEL_33:
  v24 = v23;
  v25 = cchDesta;
  v26 = v24 & 5;
  v83 = v26;
  if ( v26 == 5 && v87 && cchDesta <= v87 + 260 )
  {
    v84 = (unsigned __int16 *)pszDest;
    v21 = a3;
    if ( cchDesta > 0x104 )
      v25 = 260LL;
    v22 = (unsigned __int16 *)pszDest;
    cchDesta = v25;
    v9 = 0;
    v86 = v25;
    v19 = v25;
    v87 = 0LL;
    if ( v25 - 1 > 0x7FFFFFFE )
      v9 = -2147024809;
    if ( v9 < 0 )
    {
      if ( v25 )
        *(_WORD *)pszDest = 0;
    }
    else
    {
      v64 = v25;
      for ( i = pszDest; v64; --v64 )
      {
        if ( !(2147483646 - v25 + v64) )
          break;
        v66 = *(_WORD *)&i[(char *)&word_1801874D4 - pszDest];
        if ( !v66 )
          break;
        *(_WORD *)i = v66;
        i += 2;
      }
      v67 = i - 2;
      v9 = -2147024774;
      if ( v64 )
      {
        v67 = i;
        v9 = 0;
      }
      v26 = 5;
      *(_WORD *)v67 = 0;
    }
  }
  v27 = -1LL;
  if ( v9 >= 0 )
  {
    v28 = cchDesta;
    while ( 1 )
    {
      if ( !*v21 )
      {
LABEL_69:
        v26 = v83;
        v25 = cchDesta;
        goto LABEL_70;
      }
      v29 = wcschr(v21, 0x5Cu);
      v30 = v29;
      if ( v29 )
      {
        v31 = v29 - v21;
        v27 = -1LL;
      }
      else
      {
        v27 = -1LL;
        v31 = -1LL;
        do
          ++v31;
        while ( v21[v31] );
      }
      if ( v31 > 0x100 && !v89 || v31 >= 0x8000 )
      {
        v9 = -2147024690;
        goto LABEL_69;
      }
      switch ( v31 )
      {
        case 1uLL:
          if ( *v21 == 46 )
          {
            if ( v29 )
            {
              v21 = v29 + 1;
            }
            else
            {
              ++v21;
              if ( v22 > (unsigned __int16 *)pszDest && !PathCchIsRoot((PCWSTR)pszDest) )
              {
                --v22;
                ++v19;
                v84 = v22;
                v86 = v19;
                v9 = 0;
                if ( v19 - 1 > 0x7FFFFFFE )
                  v9 = -2147024809;
                if ( v9 < 0 )
                {
                  if ( v19 )
                    *v22 = 0;
                }
                else
                {
                  v68 = &word_1801874D4;
                  v69 = 2147483646LL;
                  v70 = v19;
                  for ( j = v22; v70; --v70 )
                  {
                    if ( !v69 )
                      break;
                    if ( !*v68 )
                      break;
                    *j++ = *v68++;
                    --v69;
                  }
                  v72 = j - 1;
                  v9 = -2147024774;
                  if ( v70 )
                  {
                    v72 = j;
                    v9 = 0;
                  }
                  *v72 = 0;
                }
              }
            }
            goto LABEL_59;
          }
          break;
        case 2uLL:
          if ( *v21 == 46 && v21[1] == 46 )
          {
            if ( v22 <= (unsigned __int16 *)pszDest || PathCchIsRoot((PCWSTR)pszDest) )
            {
              if ( v30 )
              {
                v21 = v30 + 1;
                goto LABEL_59;
              }
            }
            else
            {
              if ( pszDest >= (char *)--v22 )
              {
LABEL_196:
                v22 = 0LL;
              }
              else
              {
                while ( *--v22 != 92 )
                {
                  if ( pszDest >= (char *)v22 )
                    goto LABEL_196;
                }
              }
              v84 = v22;
              if ( v22 )
              {
                v59 = (char *)v22;
                v19 = v28 - (((char *)v22 - pszDest) >> 1);
              }
              else
              {
                v19 = cchDesta;
                v22 = (unsigned __int16 *)pszDest;
                v28 = cchDesta;
                v84 = (unsigned __int16 *)pszDest;
                v59 = pszDest;
              }
              v86 = v19;
              v9 = 0;
              if ( v19 - 1 > 0x7FFFFFFE )
                v9 = -2147024809;
              if ( v9 < 0 )
              {
                if ( v19 )
                  goto LABEL_148;
              }
              else
              {
                v60 = v19;
                v9 = 0;
                if ( !v19 )
                  goto LABEL_146;
                v61 = (char *)&word_1801874D4 - v59;
                while ( 2147483646 - v19 + v60 )
                {
                  v62 = *(_WORD *)&v59[v61];
                  if ( !v62 )
                    break;
                  *(_WORD *)v59 = v62;
                  v59 += 2;
                  if ( !--v60 )
                    goto LABEL_146;
                }
                if ( !v60 )
                {
LABEL_146:
                  v59 -= 2;
                  v9 = -2147024774;
                }
LABEL_148:
                *(_WORD *)v59 = 0;
              }
            }
            v21 += 2;
            goto LABEL_59;
          }
          break;
        case 0uLL:
          v31 = *v21 == 92;
          break;
      }
      v9 = 0;
      if ( v19 - 1 > 0x7FFFFFFE )
        v9 = -2147024809;
      if ( v9 < 0 )
        break;
      v32 = v22;
      v33 = v19;
      v9 = 0;
      if ( v19 )
      {
        v9 = 0;
        v34 = 0LL;
        while ( v31 - v19 + v33 )
        {
          v35 = *(unsigned __int16 *)((char *)v32 + (char *)v21 - (char *)v22);
          if ( !v35 )
            break;
          *v32 = v35;
          ++v34;
          ++v32;
          if ( !--v33 )
            goto LABEL_205;
        }
        if ( v33 )
          goto LABEL_55;
LABEL_205:
        --v32;
        v9 = -2147024774;
        --v34;
LABEL_55:
        v33 = v19 - v34;
        *v32 = 0;
        v32 = &v22[v34];
LABEL_56:
        v22 = v32;
        v84 = v32;
        v19 = v33;
        v86 = v33;
LABEL_57:
        if ( v9 == -2147024774 && v31 == 1 && *v21 == 92 )
        {
          v73 = v21[1];
          if ( !v73 || v73 == 46 && !v21[2] )
          {
            v9 = 0;
            v27 = -1LL;
            goto LABEL_69;
          }
          if ( v19 == 1 && v73 == 46 && v21[2] == 46 )
          {
            *v22 = 0;
            v19 = 0LL;
            ++v22;
            v86 = 0LL;
            v84 = v22;
            v9 = 0;
          }
        }
        goto LABEL_58;
      }
      if ( !v31 || !*v21 )
        goto LABEL_56;
      if ( v22 )
      {
        v9 = -2147024774;
        goto LABEL_56;
      }
      v9 = -2147024809;
LABEL_58:
      v21 += v31;
LABEL_59:
      v27 = -1LL;
      if ( v9 < 0 )
        goto LABEL_69;
    }
    if ( v19 )
      *v22 = 0;
    goto LABEL_57;
  }
LABEL_70:
  if ( (v82 & 0x20) != 0 && v22 > (unsigned __int16 *)pszDest && *(v22 - 1) != 92 )
  {
    v74 = StringCchCopyNExW(v22, v19, L"\\", 1uLL, &v84, &v86, v81);
    v22 = v84;
    v26 = v83;
    v27 = -1LL;
    v9 = v74;
  }
  if ( v9 < 0 )
  {
    if ( v25 - 1 > 0x7FFFFFFE )
    {
      if ( v25 )
        *(_WORD *)pszDest = 0;
    }
    else
    {
      v75 = v25;
      v76 = (char *)&word_1801874D4 - pszDest;
      do
      {
        if ( !(2147483646 - v25 + v75) )
          break;
        v77 = *(_WORD *)&pszDest[v76];
        if ( !v77 )
          break;
        *(_WORD *)pszDest = v77;
        pszDest += 2;
        --v75;
      }
      while ( v75 );
      v78 = (STRSAFE_LPWSTR)(pszDest - 2);
      if ( v75 )
        v78 = (STRSAFE_LPWSTR)pszDest;
      *v78 = 0;
    }
    if ( v9 != -2147024774 )
      return (unsigned int)v9;
    if ( (v82 & 1) != 0 )
    {
      if ( v25 == 0x8000 )
        return (unsigned int)-2147024690;
    }
    else if ( v25 == 260 )
    {
      return (unsigned int)-2147024690;
    }
    return (unsigned int)v9;
  }
  if ( (v82 & 0x18) == 0 )
  {
    if ( v22 > (unsigned __int16 *)pszDest )
    {
      v36 = v22 - 1;
      if ( *(v22 - 1) == 46 )
      {
        v79 = v22 - 1;
        while ( v79 != (wchar_t *)pszDest )
        {
          v79 = v36 - 1;
          if ( *(v36 - 1) != 42 )
          {
            *v36-- = 0;
            if ( *v79 == 46 )
              continue;
          }
          goto LABEL_75;
        }
        *v36 = 0;
      }
    }
LABEL_75:
    v37 = -1LL;
    do
      v15 = *(_WORD *)&pszDest[2 * v37++ + 2] == 0;
    while ( !v15 );
    v38 = (wchar_t *)&pszDest[2 * v37];
    if ( v38 < (wchar_t *)pszDest + 7 )
    {
      v26 = v83;
    }
    else
    {
      v39 = v38 - 7;
      v40 = 7;
      v41 = v38 - 7;
      v42 = L"::$DATA";
      while ( 1 )
      {
        v43 = *v41++;
        ++v42;
        v44 = v43 + 32;
        if ( (unsigned int)(v43 - 65) > 0x19 )
          v44 = v43;
        v45 = *(v42 - 1);
        if ( (unsigned int)(v45 - 65) <= 0x19 )
          v45 += 32;
        if ( !--v40 || !v44 )
          break;
        if ( v44 != v45 )
        {
          v26 = v83;
LABEL_87:
          v27 = -1LL;
          goto LABEL_88;
        }
      }
      v15 = v44 == v45;
      v26 = v83;
      if ( !v15 )
        goto LABEL_87;
      *v39 = 0;
      v27 = -1LL;
    }
  }
LABEL_88:
  if ( v87 && v26 == 5 )
  {
    do
      ++v27;
    while ( *(_WORD *)&pszDest[2 * v87 + 2 * v27] );
    if ( v27 < 0x104 )
    {
      if ( v88 )
      {
        v54 = (const unsigned __int16 *)(pszDest + 16);
        v55 = v25 - 2;
        v56 = (unsigned __int16 *)(pszDest + 4);
      }
      else
      {
        v54 = (const unsigned __int16 *)(pszDest + 8);
        v55 = v25;
        v56 = (unsigned __int16 *)pszDest;
      }
      StringCchCopyW(v56, v55, v54);
    }
  }
  if ( v25 > 1 && !*(_WORD *)pszDest )
    *(_DWORD *)pszDest = 92;
  if ( v25 > 3 && *((_WORD *)pszDest + 1) == 58 && !*((_WORD *)pszDest + 2) )
    *((_DWORD *)pszDest + 1) = 92;
  return 0LL;
}
