/*
 * XREFs of PathCchCombineEx @ 0x1800362F0
 * Callers:
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180022D00 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     PathCchAppendEx @ 0x180036250 (PathCchAppendEx.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18003758C (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18003F7F0 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x180042978 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     PathCchCombine @ 0x18006A3A0 (PathCchCombine.c)
 *     PathCombineW @ 0x18006E760 (PathCombineW.c)
 * Callees:
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x1800366C0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
 *     LocalAlloc @ 0x180037930 (LocalAlloc.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathCchStripToRoot @ 0x1800466D0 (PathCchStripToRoot.c)
 *     PathCchAddBackslashEx @ 0x18005A240 (PathCchAddBackslashEx.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCchCombineEx(
        PWSTR pszPathOut,
        size_t cchPathOut,
        PCWSTR pszPathIn,
        PCWSTR pszMore,
        ULONG dwFlags)
{
  PWSTR v7; // r8
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  unsigned __int16 *v10; // r13
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // r12
  int v13; // r15d
  unsigned __int64 v14; // rdx
  unsigned __int16 *v15; // rax
  char *v16; // rsi
  unsigned __int16 v17; // cx
  unsigned __int64 v18; // r12
  char *v19; // r8
  unsigned __int16 *v20; // r10
  unsigned __int64 v21; // r9
  __int64 v22; // rdi
  unsigned __int16 *v23; // rax
  __int64 v24; // r10
  unsigned __int16 v25; // bx
  char *v26; // rcx
  unsigned __int64 v27; // rdx
  char *v28; // r14
  __int16 v29; // ax
  const unsigned __int16 *v31; // r8
  unsigned __int16 *v32; // rcx
  size_t v33; // rdx
  size_t v34; // rdx
  char *v35; // rcx
  WCHAR v36; // ax
  PWSTR v37; // rax
  size_t pcchRemaining; // [rsp+30h] [rbp-278h] BYREF
  PWSTR ppszEnd; // [rsp+38h] [rbp-270h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-268h] BYREF

  v7 = pszPathOut;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( !pszPathOut || cchPathOut - 1 > 0x7FFF )
    return -2147024809;
  v11 = -1LL;
  if ( !pszPathIn )
  {
    if ( !pszMore )
    {
      v13 = -2147024809;
      goto LABEL_83;
    }
    goto LABEL_10;
  }
  v8 = -1LL;
  do
    ++v8;
  while ( pszPathIn[v8] );
  if ( v8 >= 0x8000 )
    goto LABEL_79;
  if ( v8 )
    ++v8;
  if ( pszMore )
  {
LABEL_10:
    v9 = -1LL;
    do
      ++v9;
    while ( pszMore[v9] );
    if ( v9 < 0x8000 )
    {
      if ( v9 )
        ++v9;
      goto LABEL_15;
    }
LABEL_79:
    v13 = -2147024690;
    goto LABEL_83;
  }
LABEL_15:
  v12 = v9 + v8;
  if ( v9 + v8 > 0x104 )
  {
    v10 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v12);
    if ( !v10 )
    {
      v13 = -2147024882;
      goto LABEL_82;
    }
  }
  else
  {
    pszPath[0] = 0;
    v10 = pszPath;
    v12 = 260LL;
  }
  if ( !v8 )
  {
    if ( !v9 )
      goto LABEL_61;
    goto LABEL_74;
  }
  if ( !v9 )
  {
    v31 = pszPathIn;
LABEL_71:
    v32 = v10;
    v33 = v12;
LABEL_72:
    v13 = StringCchCopyW(v32, v33, v31);
    goto LABEL_60;
  }
  if ( *pszMore == 92 )
    goto LABEL_105;
  if ( iswalpha(*pszMore) && pszMore[1] == 58 )
  {
    if ( *pszMore == 92 )
    {
LABEL_105:
      if ( pszMore[1] != 92 )
      {
        v13 = StringCchCopyW(v10, v12, pszPathIn);
        if ( v13 < 0 )
          goto LABEL_82;
        v13 = PathCchStripToRoot(v10, v12);
        if ( v13 < 0 )
          goto LABEL_82;
        v13 = PathCchAddBackslashEx(v10, v12, &ppszEnd, &pcchRemaining);
        if ( v13 < 0 )
          goto LABEL_82;
        v33 = pcchRemaining;
        v31 = pszMore + 1;
        v32 = ppszEnd;
        goto LABEL_72;
      }
    }
LABEL_74:
    v31 = pszMore;
    goto LABEL_71;
  }
  v13 = 0;
  if ( v12 - 1 > 0x7FFFFFFE )
    v13 = -2147024809;
  if ( v13 < 0 )
  {
    if ( v12 )
      *v10 = 0;
  }
  else
  {
    v14 = v12;
    v15 = v10;
    v13 = 0;
    if ( !v12 )
      goto LABEL_91;
    v16 = (char *)((char *)pszPathIn - (char *)v10);
    while ( 2147483646 - v12 + v14 )
    {
      v17 = *(unsigned __int16 *)((char *)v15 + (_QWORD)v16);
      if ( !v17 )
        break;
      *v15++ = v17;
      if ( !--v14 )
        goto LABEL_91;
    }
    if ( !v14 )
    {
LABEL_91:
      --v15;
      v13 = -2147024774;
    }
    *v15 = 0;
  }
  if ( v13 < 0 )
    goto LABEL_82;
  do
    ++v11;
  while ( v10[v11] );
  if ( v11 >= v12 )
  {
    v13 = -2147024774;
    goto LABEL_82;
  }
  v18 = v12 - v11;
  v19 = (char *)&v10[v11];
  if ( v11 && *((_WORD *)v19 - 1) != 92 )
  {
    v13 = 0;
    if ( v18 - 1 > 0x7FFFFFFE )
      v13 = -2147024809;
    if ( v13 >= 0 )
    {
      v20 = &v10[v11];
      v21 = v18;
      v13 = 0;
      if ( v18 )
      {
        v22 = 0LL;
        v23 = &v10[v11];
        v24 = 2147483646LL;
        while ( v24 )
        {
          v25 = *(unsigned __int16 *)((char *)v23 + (char *)L"\\" - v19);
          if ( !v25 )
            break;
          *v23 = v25;
          --v24;
          ++v23;
          ++v22;
          if ( !--v21 )
            goto LABEL_99;
        }
        if ( v21 )
          goto LABEL_46;
LABEL_99:
        --v23;
        v13 = -2147024774;
        --v22;
LABEL_46:
        v20 = (unsigned __int16 *)&v19[2 * v22];
        *v23 = 0;
        v21 = v18 - v22;
        if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147024774 )
        {
LABEL_48:
          if ( v13 < 0 )
          {
LABEL_82:
            v7 = pszPathOut;
LABEL_83:
            v34 = cchPathOut;
            if ( cchPathOut > 0x7FFFFFFF )
            {
              *v7 = 0;
            }
            else
            {
              v35 = (char *)((char *)&word_1801874D4 - (char *)v7);
              do
              {
                if ( !(v34 + 2147483646 - cchPathOut) )
                  break;
                v36 = *(_WORD *)&v35[(_QWORD)v7];
                if ( !v36 )
                  break;
                *v7++ = v36;
                --v34;
              }
              while ( v34 );
              v37 = v7 - 1;
              if ( v34 )
                v37 = v7;
              *v37 = 0;
            }
            goto LABEL_62;
          }
          goto LABEL_49;
        }
      }
      else if ( asc_1801874E8[0] )
      {
        if ( !v19 )
        {
          v13 = -2147024809;
          goto LABEL_48;
        }
        v13 = -2147024774;
      }
      v19 = (char *)v20;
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
      goto LABEL_102;
    v28 = (char *)((char *)pszMore - v19);
    while ( 2147483646 - v18 + v27 )
    {
      v29 = *(_WORD *)&v28[(_QWORD)v26];
      if ( !v29 )
        break;
      *(_WORD *)v26 = v29;
      v26 += 2;
      if ( !--v27 )
        goto LABEL_102;
    }
    if ( !v27 )
    {
LABEL_102:
      v26 -= 2;
      v13 = -2147024774;
    }
    *(_WORD *)v26 = 0;
  }
LABEL_60:
  if ( v13 < 0 )
    goto LABEL_82;
LABEL_61:
  v13 = PathCchCanonicalizeEx(pszPathOut, cchPathOut, v10, (enum PATHCCH_OPTIONS)dwFlags);
LABEL_62:
  if ( v10 != pszPath )
    LocalFree(v10);
  return v13;
}
