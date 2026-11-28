/*
 * XREFs of PathCchCombineEx @ 0x180027AC0
 * Callers:
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x1800273D4 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchAppendEx @ 0x180027A20 (PathCchAppendEx.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x180038C3C (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180038E74 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x18005EE78 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     PathCchCombine @ 0x180075470 (PathCchCombine.c)
 *     PathCombineW @ 0x1800794D0 (PathCombineW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800265C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     LocalFree @ 0x180027060 (LocalFree.c)
 *     LocalAlloc @ 0x1800271D0 (LocalAlloc.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180027F00 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     PathCchStripToRoot @ 0x18004A950 (PathCchStripToRoot.c)
 *     PathCchAddBackslashEx @ 0x18006DB70 (PathCchAddBackslashEx.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCchCombineEx(
        PWSTR pszPathOut,
        size_t cchPathOut,
        PCWSTR pszPathIn,
        PCWSTR pszMore,
        ULONG dwFlags)
{
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbx
  char *v9; // r13
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rax
  size_t v12; // r12
  HRESULT v13; // r15d
  size_t v14; // rdx
  _WORD *v15; // rax
  char *v16; // rdi
  __int16 v17; // cx
  size_t v18; // r12
  char *v19; // r8
  char *v20; // r10
  size_t v21; // r9
  __int64 v22; // rdi
  char *v23; // rax
  __int64 v24; // r10
  __int16 v25; // bx
  char *v26; // rcx
  size_t v27; // rdx
  char *v28; // r14
  __int16 v29; // ax
  WCHAR *v31; // r8
  char *v32; // rcx
  size_t v33; // rdx
  size_t v34; // rdx
  WCHAR *v35; // r8
  WCHAR v36; // ax
  WCHAR *v37; // rax
  WCHAR *pszDest; // [rsp+20h] [rbp-288h]
  size_t pcchRemaining; // [rsp+30h] [rbp-278h] BYREF
  PWSTR ppszEnd; // [rsp+38h] [rbp-270h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-268h] BYREF

  pszDest = pszPathOut;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( !pszPathOut || cchPathOut - 1 > 0x7FFF )
    return -2147024809;
  v10 = -1LL;
  if ( !pszPathIn )
  {
    if ( !pszMore )
    {
      v13 = -2147024809;
      goto LABEL_104;
    }
    goto LABEL_10;
  }
  v11 = -1LL;
  do
    ++v11;
  while ( pszPathIn[v11] );
  if ( v11 >= 0x8000 )
    goto LABEL_86;
  v7 = v11 + 1;
  if ( !v11 )
    v7 = 0LL;
  if ( pszMore )
  {
LABEL_10:
    v8 = -1LL;
    do
      ++v8;
    while ( pszMore[v8] );
    if ( v8 < 0x8000 )
    {
      if ( v8 )
        ++v8;
      goto LABEL_15;
    }
LABEL_86:
    v13 = -2147024690;
    goto LABEL_104;
  }
LABEL_15:
  v12 = v8 + v7;
  if ( v8 + v7 > 0x104 )
  {
    v9 = (char *)LocalAlloc(0x40u, 2 * v12);
    if ( !v9 )
    {
      v13 = -2147024882;
      goto LABEL_104;
    }
    pszPathOut = pszDest;
  }
  else
  {
    pszPath[0] = 0;
    v9 = (char *)pszPath;
    v12 = 260LL;
  }
  if ( !v7 )
  {
    if ( !v8 )
      goto LABEL_62;
    goto LABEL_75;
  }
  if ( !v8 )
  {
    v31 = (WCHAR *)pszPathIn;
LABEL_72:
    v32 = v9;
    v33 = v12;
    goto LABEL_73;
  }
  if ( *pszMore == 92 )
    goto LABEL_76;
  if ( iswalpha(*pszMore) && pszMore[1] == 58 )
  {
    if ( *pszMore == 92 )
    {
LABEL_76:
      if ( pszMore[1] != 92 )
      {
        v13 = StringCchCopyW(v9, v12, (char *)pszPathIn);
        if ( v13 < 0
          || (v13 = PathCchStripToRoot((PWSTR)v9, v12), v13 < 0)
          || (v13 = PathCchAddBackslashEx((PWSTR)v9, v12, &ppszEnd, &pcchRemaining), v13 < 0) )
        {
LABEL_104:
          v34 = cchPathOut;
          v35 = pszDest;
          do
          {
            if ( !(v34 + 2147483646 - cchPathOut) )
              break;
            v36 = *(WCHAR *)((char *)v35 + (char *)&word_1801C45B0 - (char *)pszDest);
            if ( !v36 )
              break;
            *v35++ = v36;
            --v34;
          }
          while ( v34 );
          v37 = v35 - 1;
          if ( v34 )
            v37 = v35;
          *v37 = 0;
          goto LABEL_63;
        }
        v33 = pcchRemaining;
        v31 = (WCHAR *)(pszMore + 1);
        v32 = (char *)ppszEnd;
LABEL_73:
        v13 = StringCchCopyW(v32, v33, (char *)v31);
        goto LABEL_60;
      }
    }
LABEL_75:
    v31 = (WCHAR *)pszMore;
    goto LABEL_72;
  }
  v13 = 0;
  if ( v12 - 1 > 0x7FFFFFFE )
    v13 = -2147024809;
  if ( v13 < 0 )
  {
    if ( v12 )
      *(_WORD *)v9 = 0;
  }
  else
  {
    v14 = v12;
    v15 = v9;
    v13 = 0;
    if ( !v12 )
      goto LABEL_90;
    v16 = (char *)((char *)pszPathIn - v9);
    while ( 2147483646 - v12 + v14 )
    {
      v17 = *(_WORD *)((char *)v15 + (_QWORD)v16);
      if ( !v17 )
        break;
      *v15++ = v17;
      if ( !--v14 )
        goto LABEL_90;
    }
    if ( !v14 )
    {
LABEL_90:
      --v15;
      v13 = -2147024774;
    }
    *v15 = 0;
  }
  if ( v13 < 0 )
    goto LABEL_104;
  do
    ++v10;
  while ( *(_WORD *)&v9[2 * v10] );
  if ( v10 >= v12 )
  {
    v13 = -2147024774;
    goto LABEL_104;
  }
  v18 = v12 - v10;
  v19 = &v9[2 * v10];
  if ( v10 && *((_WORD *)v19 - 1) != 92 )
  {
    v13 = 0;
    if ( v18 - 1 > 0x7FFFFFFE )
      v13 = -2147024809;
    if ( v13 >= 0 )
    {
      v20 = &v9[2 * v10];
      v21 = v18;
      v13 = 0;
      if ( v18 )
      {
        v22 = 0LL;
        v23 = &v9[2 * v10];
        v24 = 2147483646LL;
        while ( v24 )
        {
          v25 = *(_WORD *)&v23[(char *)L"\\" - v19];
          if ( !v25 )
            break;
          *(_WORD *)v23 = v25;
          --v24;
          v23 += 2;
          ++v22;
          if ( !--v21 )
            goto LABEL_98;
        }
        if ( v21 )
          goto LABEL_46;
LABEL_98:
        v23 -= 2;
        v13 = -2147024774;
        --v22;
LABEL_46:
        v20 = &v19[2 * v22];
        *(_WORD *)v23 = 0;
        v21 = v18 - v22;
        if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147024774 )
        {
LABEL_48:
          if ( v13 < 0 )
            goto LABEL_104;
          goto LABEL_49;
        }
      }
      else if ( asc_1801C45D8[0] )
      {
        if ( !v19 )
        {
          v13 = -2147024809;
          goto LABEL_48;
        }
        v13 = -2147024774;
      }
      v19 = v20;
      v18 = v21;
      goto LABEL_48;
    }
    if ( v18 )
      *(_WORD *)v19 = 0;
    goto LABEL_48;
  }
LABEL_49:
  v26 = v19;
  v27 = v18;
  v13 = 0;
  if ( v18 - 1 > 0x7FFFFFFE )
    v13 = -2147024809;
  if ( v13 < 0 )
  {
    if ( v18 )
      *(_WORD *)v19 = 0;
  }
  else
  {
    v13 = 0;
    if ( !v18 )
      goto LABEL_101;
    v28 = (char *)((char *)pszMore - v19);
    while ( 2147483646 - v18 + v27 )
    {
      v29 = *(_WORD *)&v28[(_QWORD)v26];
      if ( !v29 )
        break;
      *(_WORD *)v26 = v29;
      v26 += 2;
      if ( !--v27 )
        goto LABEL_101;
    }
    if ( !v27 )
    {
LABEL_101:
      v26 -= 2;
      v13 = -2147024774;
    }
    *(_WORD *)v26 = 0;
  }
LABEL_60:
  if ( v13 < 0 )
    goto LABEL_104;
  pszPathOut = pszDest;
LABEL_62:
  v13 = PathCchCanonicalizeEx(pszPathOut, cchPathOut, (const unsigned __int16 *)v9, (enum PATHCCH_OPTIONS)dwFlags);
LABEL_63:
  if ( v9 != (char *)pszPath )
    LocalFree(v9);
  return v13;
}
