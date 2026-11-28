/*
 * XREFs of ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x18002C0E0
 * Callers:
 *     ?PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180028A6C (-PathAllocCanonicalize@@YAJPEBGW4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchCanonicalizeEx @ 0x18002BC50 (PathCchCanonicalizeEx.c)
 *     PathCchCombineEx @ 0x18002BD00 (PathCchCombineEx.c)
 *     PathCchCanonicalize @ 0x18007EB00 (PathCchCanonicalize.c)
 *     PathCanonicalizeW @ 0x180089340 (PathCanonicalizeW.c)
 * Callees:
 *     GetProcAddress @ 0x18001B030 (GetProcAddress.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18001F4E4 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800288D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathCchIsRoot @ 0x180028960 (PathCchIsRoot.c)
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002AA04 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 *     GetModuleHandleW @ 0x180057A00 (GetModuleHandleW.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 *     ?MayNeedExtendedLengthPrefix@@YA_NW4PATHCCH_OPTIONS@@@Z @ 0x1800BE9F0 (-MayNeedExtendedLengthPrefix@@YA_NW4PATHCCH_OPTIONS@@@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800BEA0C (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall PathCchCanonicalizeEx(
        char *pszDest,
        size_t cchDest,
        const unsigned __int16 *a3,
        enum PATHCCH_OPTIONS a4)
{
  __int64 v5; // rcx
  unsigned __int64 v8; // r15
  int v9; // esi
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
  const unsigned __int16 *v21; // r14
  unsigned __int16 *v22; // r15
  unsigned __int64 v23; // rbx
  int v24; // ecx
  unsigned __int64 v25; // rdx
  wchar_t *v26; // rax
  wchar_t *v27; // rbx
  unsigned __int64 v28; // r11
  unsigned __int16 *v29; // rdx
  unsigned __int64 v30; // rax
  __int64 v31; // r8
  unsigned __int16 v32; // cx
  char v33; // di
  unsigned __int16 *v34; // rax
  __int64 v35; // rax
  wchar_t *v36; // rcx
  wchar_t *v37; // r11
  int v38; // r10d
  wchar_t *v39; // r9
  const wchar_t *v40; // r8
  int v41; // ecx
  int v42; // edx
  int v43; // ecx
  int v45; // ebx
  const wchar_t *v46; // r10
  const unsigned __int16 *v47; // r11
  int v48; // ecx
  int v49; // r8d
  int v50; // ecx
  int v51; // r9d
  char *v52; // rcx
  unsigned __int64 v53; // rdx
  signed __int64 v54; // r9
  __int16 v55; // ax
  HMODULE ModuleHandleW; // rax
  STRSAFE_LPWSTR v57; // r8
  __int64 v58; // rdx
  char *v59; // rcx
  int v60; // eax
  int v61; // eax
  unsigned __int64 v62; // rdx
  char *i; // rcx
  __int16 v64; // ax
  char *v65; // rax
  const WCHAR *v66; // r8
  __int64 v67; // rax
  unsigned __int64 v68; // rcx
  unsigned __int16 *j; // rdx
  unsigned __int16 *v70; // rax
  unsigned __int16 v71; // ax
  int v72; // eax
  unsigned __int64 v73; // rcx
  signed __int64 v74; // r10
  wchar_t v75; // ax
  STRSAFE_LPWSTR v76; // rax
  wchar_t *v77; // rcx
  unsigned int v78; // [rsp+30h] [rbp-29h]
  int v79; // [rsp+40h] [rbp-19h]
  size_t cchDesta; // [rsp+48h] [rbp-11h]
  unsigned __int16 *v81; // [rsp+50h] [rbp-9h] BYREF
  enum PATHCCH_OPTIONS v82; // [rsp+58h] [rbp-1h]
  unsigned __int64 v83; // [rsp+60h] [rbp+7h] BYREF
  __int64 v84; // [rsp+68h] [rbp+Fh]
  __int64 v85; // [rsp+70h] [rbp+17h]
  int v86; // [rsp+78h] [rbp+1Fh]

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
      goto LABEL_152;
    v5 = 2147483646 - cchDest;
    while ( v5 + v11 )
    {
      v13 = *(_WORD *)&v12[(char *)&word_1801AE008 - pszDest];
      if ( !v13 )
        break;
      *(_WORD *)v12 = v13;
      v12 += 2;
      if ( !--v11 )
        goto LABEL_152;
    }
    if ( !v11 )
    {
LABEL_152:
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
LABEL_102:
    v15 = (_DWORD)v14 == 0;
    goto LABEL_14;
  }
  v15 = (_DWORD)v14 == 0;
  if ( (a4 & 6) != 0 )
  {
    v5 = a4 & 6;
    if ( ((v5 - 1) & (unsigned __int8)v5) == 0 )
      goto LABEL_102;
    return 2147942487LL;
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
  v86 = v17 & 0x11;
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
  v83 = v8;
  v20 = 0LL;
  v81 = 0LL;
  v84 = 0LL;
  LODWORD(v85) = 0;
  if ( v15 && a3[1] == 92 )
  {
    if ( a3[2] == 63 )
    {
      v45 = 5;
      v46 = L"\\UNC\\";
      v47 = a3 + 3;
      do
      {
        v48 = *v47++;
        ++v46;
        v49 = v48 + 32;
        if ( (unsigned int)(v48 - 65) > 0x19 )
          v49 = v48;
        v50 = *(v46 - 1);
        v51 = v50 + 32;
        if ( (unsigned int)(v50 - 65) > 0x19 )
          v51 = *(v46 - 1);
        --v45;
      }
      while ( v45 && v49 && v49 == v51 );
      if ( v49 == v51 )
      {
        v20 = 8LL;
        LODWORD(v85) = 1;
      }
    }
    else
    {
      v85 = (unsigned __int8)PathIsVolumeGUIDWorker(a3) ^ 1u;
      v20 = 2 * v85;
    }
    v17 = v82;
  }
  if ( (_DWORD)v85 )
  {
    v21 = &a3[v20];
    if ( MayNeedExtendedLengthPrefix(v17) )
    {
      v84 = 6LL;
      v61 = StringCchCopyExW((STRSAFE_LPWSTR)pszDest, v8, L"\\\\?\\UNC\\", &v81, &v83);
    }
    else
    {
      v61 = StringCchCopyExW((STRSAFE_LPWSTR)pszDest, v8, L"\\\\", &v81, &v83);
    }
    v19 = v83;
    v9 = v61;
    v22 = v81;
    goto LABEL_33;
  }
  v81 = (unsigned __int16 *)pszDest;
  v21 = a3;
  v22 = (unsigned __int16 *)pszDest;
  if ( !wcsncmp(a3, L"\\\\?\\", 4uLL) )
  {
    if ( !iswalpha(a3[4]) || a3[5] != 58 )
      goto LABEL_33;
    v21 = a3 + 4;
  }
  else if ( !iswalpha(*a3) || a3[1] != 58 )
  {
    goto LABEL_33;
  }
  if ( (v82 & 5) == 5 || (v82 & 0x10) != 0 )
  {
    v23 = cchDesta;
    v84 = 4LL;
    v60 = StringCchCopyExW((STRSAFE_LPWSTR)pszDest, cchDesta, L"\\\\?\\", &v81, &v83);
    v19 = v83;
    v9 = v60;
    v22 = v81;
    goto LABEL_34;
  }
LABEL_33:
  v23 = cchDesta;
LABEL_34:
  v24 = v82 & 5;
  v79 = v24;
  if ( v24 == 5 && v84 && v23 <= v84 + 260 )
  {
    v81 = (unsigned __int16 *)pszDest;
    v21 = a3;
    if ( v23 > 0x104 )
      v23 = 260LL;
    v22 = (unsigned __int16 *)pszDest;
    cchDesta = v23;
    v9 = 0;
    v83 = v23;
    v19 = v23;
    v84 = 0LL;
    if ( v23 - 1 > 0x7FFFFFFE )
      v9 = -2147024809;
    if ( v9 < 0 )
    {
      if ( v23 )
        *(_WORD *)pszDest = 0;
    }
    else
    {
      v62 = v23;
      for ( i = pszDest; v62; --v62 )
      {
        if ( !(2147483646 - v23 + v62) )
          break;
        v64 = *(_WORD *)&i[(char *)&word_1801AE008 - pszDest];
        if ( !v64 )
          break;
        *(_WORD *)i = v64;
        i += 2;
      }
      v65 = i - 2;
      v9 = -2147024774;
      if ( v62 )
      {
        v65 = i;
        v9 = 0;
      }
      v24 = 5;
      *(_WORD *)v65 = 0;
    }
  }
  v25 = -1LL;
  if ( v9 >= 0 )
  {
    while ( 1 )
    {
      if ( !*v21 )
      {
LABEL_69:
        v24 = v79;
        v23 = cchDesta;
        v25 = -1LL;
        goto LABEL_70;
      }
      v26 = wcschr(v21, 0x5Cu);
      v27 = v26;
      if ( v26 )
      {
        v28 = v26 - v21;
      }
      else
      {
        v28 = -1LL;
        do
          ++v28;
        while ( v21[v28] );
      }
      if ( v28 > 0x100 && !v86 || v28 >= 0x8000 )
      {
        v9 = -2147024690;
        goto LABEL_69;
      }
      switch ( v28 )
      {
        case 1uLL:
          if ( *v21 == 46 )
          {
            if ( v26 )
            {
              v21 = v26 + 1;
            }
            else
            {
              ++v21;
              if ( v22 > (unsigned __int16 *)pszDest && !PathCchIsRoot((PCWSTR)pszDest) )
              {
                --v22;
                ++v19;
                v81 = v22;
                v83 = v19;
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
                  v66 = &word_1801AE008;
                  v67 = 2147483646LL;
                  v68 = v19;
                  for ( j = v22; v68; --v68 )
                  {
                    if ( !v67 )
                      break;
                    if ( !*v66 )
                      break;
                    *j++ = *v66++;
                    --v67;
                  }
                  v70 = j - 1;
                  v9 = -2147024774;
                  if ( v68 )
                  {
                    v70 = j;
                    v9 = 0;
                  }
                  *v70 = 0;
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
              if ( v27 )
              {
                v21 = v27 + 1;
                goto LABEL_59;
              }
            }
            else
            {
              if ( pszDest >= (char *)--v22 )
              {
LABEL_192:
                v22 = 0LL;
              }
              else
              {
                while ( *--v22 != 92 )
                {
                  if ( pszDest >= (char *)v22 )
                    goto LABEL_192;
                }
              }
              v81 = v22;
              v19 = cchDesta;
              if ( v22 )
              {
                v52 = (char *)v22;
                v19 = cchDesta - (((char *)v22 - pszDest) >> 1);
              }
              else
              {
                v22 = (unsigned __int16 *)pszDest;
                v81 = (unsigned __int16 *)pszDest;
                v52 = pszDest;
              }
              v83 = v19;
              v9 = 0;
              if ( v19 - 1 > 0x7FFFFFFE )
                v9 = -2147024809;
              if ( v9 < 0 )
              {
                if ( v19 )
                  goto LABEL_137;
              }
              else
              {
                v53 = v19;
                v9 = 0;
                if ( !v19 )
                  goto LABEL_194;
                v54 = (char *)&word_1801AE008 - v52;
                while ( 2147483646 - v19 + v53 )
                {
                  v55 = *(_WORD *)&v52[v54];
                  if ( !v55 )
                    break;
                  *(_WORD *)v52 = v55;
                  v52 += 2;
                  if ( !--v53 )
                    goto LABEL_194;
                }
                if ( !v53 )
                {
LABEL_194:
                  v52 -= 2;
                  v9 = -2147024774;
                }
LABEL_137:
                *(_WORD *)v52 = 0;
              }
            }
            v21 += 2;
            goto LABEL_59;
          }
          break;
        case 0uLL:
          v28 = *v21 == 92;
          break;
      }
      v9 = 0;
      if ( v19 - 1 > 0x7FFFFFFE )
        v9 = -2147024809;
      if ( v9 < 0 )
        break;
      v29 = v22;
      v30 = v19;
      v9 = 0;
      if ( v19 )
      {
        v9 = 0;
        v31 = 0LL;
        while ( v30 + v28 - v19 )
        {
          v32 = *(unsigned __int16 *)((char *)v29 + (char *)v21 - (char *)v22);
          if ( !v32 )
            break;
          *v29 = v32;
          ++v31;
          ++v29;
          if ( !--v30 )
            goto LABEL_204;
        }
        if ( v30 )
          goto LABEL_55;
LABEL_204:
        --v29;
        v9 = -2147024774;
        --v31;
LABEL_55:
        *v29 = 0;
        v30 = v19 - v31;
        v29 = &v22[v31];
LABEL_56:
        v22 = v29;
        v81 = v29;
        v19 = v30;
        v83 = v30;
LABEL_57:
        if ( v9 == -2147024774 && v28 == 1 && *v21 == 92 )
        {
          v71 = v21[1];
          if ( !v71 || v71 == 46 && !v21[2] )
          {
            v9 = 0;
            goto LABEL_69;
          }
          if ( v19 == 1 && v71 == 46 && v21[2] == 46 )
          {
            *v22 = 0;
            v19 = 0LL;
            ++v22;
            v83 = 0LL;
            v81 = v22;
            v9 = 0;
          }
        }
        goto LABEL_58;
      }
      if ( !v28 || !*v21 )
        goto LABEL_56;
      if ( v22 )
      {
        v9 = -2147024774;
        goto LABEL_56;
      }
      v9 = -2147024809;
LABEL_58:
      v21 += v28;
LABEL_59:
      if ( v9 < 0 )
        goto LABEL_69;
    }
    if ( v19 )
      *v22 = 0;
    goto LABEL_57;
  }
LABEL_70:
  v33 = v82;
  if ( (v82 & 0x20) != 0 && v22 > (unsigned __int16 *)pszDest && *(v22 - 1) != 92 )
  {
    v72 = StringCchCopyNExW(v22, v19, L"\\", 1uLL, &v81, &v83, v78);
    v24 = v79;
    v22 = v81;
    v9 = v72;
    v25 = -1LL;
  }
  if ( v9 < 0 )
  {
    if ( v23 - 1 > 0x7FFFFFFE )
    {
      if ( v23 )
        *(_WORD *)pszDest = 0;
    }
    else
    {
      v73 = v23;
      v74 = (char *)&word_1801AE008 - pszDest;
      do
      {
        if ( !(2147483646 - v23 + v73) )
          break;
        v75 = *(_WORD *)&pszDest[v74];
        if ( !v75 )
          break;
        *(_WORD *)pszDest = v75;
        pszDest += 2;
        --v73;
      }
      while ( v73 );
      v76 = (STRSAFE_LPWSTR)(pszDest - 2);
      if ( v73 )
        v76 = (STRSAFE_LPWSTR)pszDest;
      *v76 = 0;
    }
    if ( v9 != -2147024774 )
      return (unsigned int)v9;
    if ( (v33 & 1) != 0 )
    {
      if ( v23 == 0x8000 )
        return (unsigned int)-2147024690;
    }
    else if ( v23 == 260 )
    {
      return (unsigned int)-2147024690;
    }
    return (unsigned int)v9;
  }
  if ( (v33 & 0x18) == 0 )
  {
    if ( v22 > (unsigned __int16 *)pszDest )
    {
      v34 = v22 - 1;
      if ( *(v22 - 1) == 46 )
      {
        v77 = v22 - 1;
        while ( v77 != (wchar_t *)pszDest )
        {
          v77 = v34 - 1;
          if ( *(v34 - 1) != 42 )
          {
            *v34-- = 0;
            if ( *v77 == 46 )
              continue;
          }
          goto LABEL_75;
        }
        *v34 = 0;
      }
    }
LABEL_75:
    v35 = -1LL;
    do
      v15 = *(_WORD *)&pszDest[2 * v35++ + 2] == 0;
    while ( !v15 );
    v36 = (wchar_t *)&pszDest[2 * v35];
    if ( v36 < (wchar_t *)pszDest + 7 )
    {
LABEL_87:
      v24 = v79;
    }
    else
    {
      v37 = v36 - 7;
      v38 = 7;
      v39 = v36 - 7;
      v40 = L"::$DATA";
      while ( 1 )
      {
        v41 = *v39++;
        ++v40;
        v42 = v41 + 32;
        if ( (unsigned int)(v41 - 65) > 0x19 )
          v42 = v41;
        v43 = *(v40 - 1);
        if ( (unsigned __int16)(v43 - 65) <= 0x19u )
          v43 += 32;
        if ( !--v38 || !v42 )
          break;
        if ( v42 != v43 )
        {
          v25 = -1LL;
          goto LABEL_87;
        }
      }
      v15 = v42 == v43;
      v24 = v79;
      v25 = -1LL;
      if ( v15 )
        *v37 = 0;
    }
  }
  if ( v84 && v24 == 5 )
  {
    do
      ++v25;
    while ( *(_WORD *)&pszDest[2 * v84 + 2 * v25] );
    if ( v25 < 0x104 )
    {
      if ( (_DWORD)v85 )
      {
        v57 = (STRSAFE_LPWSTR)(pszDest + 16);
        v58 = v23 - 2;
        v59 = pszDest + 4;
      }
      else
      {
        v57 = (STRSAFE_LPWSTR)(pszDest + 8);
        v58 = v23;
        v59 = pszDest;
      }
      StringCchCopyW(v59, v58, (char *)v57);
    }
  }
  if ( v23 > 1 && !*(_WORD *)pszDest )
    *(_DWORD *)pszDest = 92;
  if ( v23 > 3 && *((_WORD *)pszDest + 1) == 58 && !*((_WORD *)pszDest + 2) )
    *((_DWORD *)pszDest + 1) = 92;
  return 0LL;
}
