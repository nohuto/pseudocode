/*
 * XREFs of PathCchCombineEx @ 0x18002BD00
 * Callers:
 *     PathCchCombine @ 0x180028C50 (PathCchCombine.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x18002B4D8 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     PathCchAppendEx @ 0x18002BC60 (PathCchAppendEx.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800456E4 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x180045978 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x180061E88 (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     PathCombineW @ 0x18007A600 (PathCombineW.c)
 * Callees:
 *     PathCchAddBackslashEx @ 0x18001F420 (PathCchAddBackslashEx.c)
 *     PathCchStripToRoot @ 0x1800258D0 (PathCchStripToRoot.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800288D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x18002C0E0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     LocalAlloc @ 0x180036850 (LocalAlloc.c)
 *     LocalFree @ 0x1800370F0 (LocalFree.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCchCombineEx(
        PWSTR pszPathOut,
        size_t cchPathOut,
        PCWSTR pszPathIn,
        PCWSTR pszMore,
        ULONG dwFlags)
{
  PWSTR v7; // r8
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbx
  char *v10; // r13
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r12
  HRESULT v14; // r15d
  unsigned __int64 v15; // rdx
  _WORD *v16; // rax
  char *v17; // rdi
  __int16 v18; // cx
  unsigned __int64 v19; // r12
  char *v20; // r8
  char *v21; // r10
  unsigned __int64 v22; // r9
  __int64 v23; // rdi
  char *v24; // rax
  __int64 v25; // r10
  __int16 v26; // bx
  char *v27; // rcx
  unsigned __int64 v28; // rdx
  char *v29; // r14
  __int16 v30; // ax
  WCHAR *v32; // r8
  char *v33; // rcx
  size_t v34; // rdx
  size_t v35; // rdx
  char *v36; // rcx
  WCHAR v37; // ax
  PWSTR v38; // rax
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
      v14 = -2147024809;
      goto LABEL_83;
    }
    goto LABEL_10;
  }
  v12 = -1LL;
  do
    ++v12;
  while ( pszPathIn[v12] );
  if ( v12 >= 0x8000 )
    goto LABEL_79;
  v8 = v12 + 1;
  if ( !v12 )
    v8 = 0LL;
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
    v14 = -2147024690;
    goto LABEL_83;
  }
LABEL_15:
  v13 = v9 + v8;
  if ( v9 + v8 > 0x104 )
  {
    v10 = (char *)LocalAlloc(0x40u, 2 * v13);
    if ( !v10 )
    {
      v14 = -2147024882;
      goto LABEL_82;
    }
  }
  else
  {
    pszPath[0] = 0;
    v10 = (char *)pszPath;
    v13 = 260LL;
  }
  if ( !v8 )
  {
    if ( !v9 )
      goto LABEL_61;
    goto LABEL_74;
  }
  if ( !v9 )
  {
    v32 = (WCHAR *)pszPathIn;
LABEL_71:
    v33 = v10;
    v34 = v13;
LABEL_72:
    v14 = StringCchCopyW(v33, v34, (char *)v32);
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
        v14 = StringCchCopyW(v10, v13, (char *)pszPathIn);
        if ( v14 < 0 )
          goto LABEL_82;
        v14 = PathCchStripToRoot((PWSTR)v10, v13);
        if ( v14 < 0 )
          goto LABEL_82;
        v14 = PathCchAddBackslashEx((PWSTR)v10, v13, &ppszEnd, &pcchRemaining);
        if ( v14 < 0 )
          goto LABEL_82;
        v34 = pcchRemaining;
        v32 = (WCHAR *)(pszMore + 1);
        v33 = (char *)ppszEnd;
        goto LABEL_72;
      }
    }
LABEL_74:
    v32 = (WCHAR *)pszMore;
    goto LABEL_71;
  }
  v14 = 0;
  if ( v13 - 1 > 0x7FFFFFFE )
    v14 = -2147024809;
  if ( v14 < 0 )
  {
    if ( v13 )
      *(_WORD *)v10 = 0;
  }
  else
  {
    v15 = v13;
    v16 = v10;
    v14 = 0;
    if ( !v13 )
      goto LABEL_91;
    v17 = (char *)((char *)pszPathIn - v10);
    while ( 2147483646 - v13 + v15 )
    {
      v18 = *(_WORD *)((char *)v16 + (_QWORD)v17);
      if ( !v18 )
        break;
      *v16++ = v18;
      if ( !--v15 )
        goto LABEL_91;
    }
    if ( !v15 )
    {
LABEL_91:
      --v16;
      v14 = -2147024774;
    }
    *v16 = 0;
  }
  if ( v14 < 0 )
    goto LABEL_82;
  do
    ++v11;
  while ( *(_WORD *)&v10[2 * v11] );
  if ( v11 >= v13 )
  {
    v14 = -2147024774;
    goto LABEL_82;
  }
  v19 = v13 - v11;
  v20 = &v10[2 * v11];
  if ( v11 && *((_WORD *)v20 - 1) != 92 )
  {
    v14 = 0;
    if ( v19 - 1 > 0x7FFFFFFE )
      v14 = -2147024809;
    if ( v14 >= 0 )
    {
      v21 = &v10[2 * v11];
      v22 = v19;
      v14 = 0;
      if ( v19 )
      {
        v23 = 0LL;
        v24 = &v10[2 * v11];
        v25 = 2147483646LL;
        while ( v25 )
        {
          v26 = *(_WORD *)&v24[(char *)L"\\" - v20];
          if ( !v26 )
            break;
          *(_WORD *)v24 = v26;
          --v25;
          v24 += 2;
          ++v23;
          if ( !--v22 )
            goto LABEL_99;
        }
        if ( v22 )
          goto LABEL_46;
LABEL_99:
        v24 -= 2;
        v14 = -2147024774;
        --v23;
LABEL_46:
        v21 = &v20[2 * v23];
        *(_WORD *)v24 = 0;
        v22 = v19 - v23;
        if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147024774 )
        {
LABEL_48:
          if ( v14 < 0 )
          {
LABEL_82:
            v7 = pszPathOut;
LABEL_83:
            v35 = cchPathOut;
            if ( cchPathOut > 0x7FFFFFFF )
            {
              *v7 = 0;
            }
            else
            {
              v36 = (char *)((char *)&word_1801AE008 - (char *)v7);
              do
              {
                if ( !(v35 + 2147483646 - cchPathOut) )
                  break;
                v37 = *(_WORD *)&v36[(_QWORD)v7];
                if ( !v37 )
                  break;
                *v7++ = v37;
                --v35;
              }
              while ( v35 );
              v38 = v7 - 1;
              if ( v35 )
                v38 = v7;
              *v38 = 0;
            }
            goto LABEL_62;
          }
          goto LABEL_49;
        }
      }
      else if ( asc_1801AE030[0] )
      {
        if ( !v20 )
        {
          v14 = -2147024809;
          goto LABEL_48;
        }
        v14 = -2147024774;
      }
      v20 = v21;
      v19 = v22;
      goto LABEL_48;
    }
    if ( v19 )
      *(_WORD *)v20 = 0;
    goto LABEL_48;
  }
LABEL_49:
  v27 = v20;
  v28 = v19;
  v14 = 0;
  if ( v19 - 1 > 0x7FFFFFFE )
    v14 = -2147024809;
  if ( v14 < 0 )
  {
    if ( v19 )
      *(_WORD *)v20 = 0;
  }
  else
  {
    v14 = 0;
    if ( !v19 )
      goto LABEL_102;
    v29 = (char *)((char *)pszMore - v20);
    while ( 2147483646 - v19 + v28 )
    {
      v30 = *(_WORD *)&v29[(_QWORD)v27];
      if ( !v30 )
        break;
      *(_WORD *)v27 = v30;
      v27 += 2;
      if ( !--v28 )
        goto LABEL_102;
    }
    if ( !v28 )
    {
LABEL_102:
      v27 -= 2;
      v14 = -2147024774;
    }
    *(_WORD *)v27 = 0;
  }
LABEL_60:
  if ( v14 < 0 )
    goto LABEL_82;
LABEL_61:
  v14 = PathCchCanonicalizeEx(pszPathOut, cchPathOut, (const unsigned __int16 *)v10, (enum PATHCCH_OPTIONS)dwFlags);
LABEL_62:
  if ( v10 != (char *)pszPath )
    LocalFree(v10);
  return v14;
}
