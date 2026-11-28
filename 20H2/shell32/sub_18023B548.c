/*
 * XREFs of sub_18023B548 @ 0x18023B548
 * Callers:
 *     PathYetAnotherMakeUniqueName @ 0x18023B3F0 (PathYetAnotherMakeUniqueName.c)
 *     sub_180447A4C @ 0x180447A4C (sub_180447A4C.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062D98 @ 0x180062D98 (sub_180062D98.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180103AB4 @ 0x180103AB4 (sub_180103AB4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18022B6AC @ 0x18022B6AC (sub_18022B6AC.c)
 *     SHELL32_930 @ 0x18023A850 (SHELL32_930.c)
 *     sub_18023AF00 @ 0x18023AF00 (sub_18023AF00.c)
 */

__int64 __fastcall sub_18023B548(
        const WCHAR *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        unsigned int *a5,
        PWSTR *a6)
{
  PWSTR *v6; // r13
  HINSTANCE v9; // rcx
  int StringW; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r15
  PWSTR v15; // rbx
  unsigned int v16; // edi
  int v17; // edx
  int v18; // r9d
  const WCHAR *v19; // rsi
  const WCHAR *v20; // rax
  LPWSTR v21; // rax
  WCHAR v22; // r13
  int v23; // eax
  __int64 v24; // rdx
  WCHAR *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // r8
  const WCHAR *v28; // rax
  LPWSTR v29; // rsi
  PWSTR v30; // rax
  PWSTR ppszEnd; // [rsp+60h] [rbp-59h] BYREF
  size_t pcchRemaining; // [rsp+68h] [rbp-51h] BYREF
  PWSTR pszPath[2]; // [rsp+70h] [rbp-49h] BYREF
  WCHAR Buffer[32]; // [rsp+80h] [rbp-39h] BYREF
  _UNKNOWN *retaddr; // [rsp+108h] [rbp+4Fh]

  v6 = a6;
  v9 = hInstance;
  *a6 = 0LL;
  StringW = LoadStringW(v9, 0x10E1u, Buffer, 32);
  v11 = -1LL;
  if ( StringW )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( Buffer[v12] );
  }
  else
  {
    v12 = 3LL;
  }
  v13 = -1LL;
  do
    ++v13;
  while ( a3[v13] );
  do
    ++v11;
  while ( a1[v11] );
  v14 = v11 + 7 + v13 + v12;
  sub_18022B6AC(pszPath, 0LL, v14 - 1);
  v15 = pszPath[0];
  if ( !pszPath[0] )
  {
    v16 = -2147024882;
    v17 = 1104;
    v18 = -2147024882;
LABEL_39:
    sub_18006CA9C(
      (int)retaddr,
      v17,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\path.cpp",
      v18);
    goto LABEL_45;
  }
  v19 = StrChrW_0(a3, 0x28u);
  if ( !v19 )
    goto LABEL_27;
  do
  {
    if ( *CharNextW(v19) == 41 )
      break;
    v20 = CharNextW(v19);
    v19 = StrChrW_0(v20, 0x28u);
  }
  while ( v19 );
  if ( v19 )
  {
    v21 = CharPrevW(a3, v19);
    v22 = *v21;
    if ( *v21 == 32 )
      v19 = v21;
    v23 = sub_180055790(v15, v14, (__int64)a1);
    v16 = v23;
    if ( v23 < 0 )
    {
      v17 = 1127;
LABEL_38:
      v18 = v23;
      goto LABEL_39;
    }
    v23 = PathCchAddBackslashEx(v15, v14, &ppszEnd, &pcchRemaining);
    v16 = v23;
    if ( v23 < 0 )
    {
      v17 = 1131;
      goto LABEL_38;
    }
    v23 = sub_180055790(ppszEnd, pcchRemaining, (__int64)a3);
    v16 = v23;
    if ( v23 < 0 )
    {
      v17 = 1133;
      goto LABEL_38;
    }
    v24 = v19 - a3;
    v25 = &ppszEnd[v24];
    v26 = pcchRemaining - v24;
    ppszEnd = v25;
    pcchRemaining -= v24;
    v27 = 3LL;
    if ( v22 != 32 )
      v27 = 2LL;
    v23 = sub_180055790(v25, v26, (__int64)&v19[v27]);
    v16 = v23;
    if ( v23 < 0 )
    {
      v17 = 1137;
      goto LABEL_38;
    }
    v6 = a6;
  }
  else
  {
LABEL_27:
    v28 = StrChrW_0(a3, 0x2Fu);
    if ( v28 )
    {
      v29 = CharNextW(v28);
      v23 = sub_180055790(v15, v14, (__int64)a1);
      v16 = v23;
      if ( v23 < 0 )
      {
        v17 = 1146;
        goto LABEL_38;
      }
      v23 = PathCchAddBackslashEx(v15, v14, &ppszEnd, &pcchRemaining);
      v16 = v23;
      if ( v23 < 0 )
      {
        v17 = 1150;
        goto LABEL_38;
      }
      v23 = sub_180103AB4(ppszEnd, pcchRemaining, a3, &ppszEnd, &pcchRemaining, 0);
      v16 = v23;
      if ( v23 < 0 )
      {
        v17 = 1151;
        goto LABEL_38;
      }
      v23 = sub_180055790(ppszEnd, pcchRemaining, (__int64)v29);
      v16 = v23;
      if ( v23 < 0 )
      {
        v17 = 1152;
        goto LABEL_38;
      }
    }
    else
    {
      v23 = PathCchCombineEx(v15, v14, a1, a3, 1u);
      v16 = v23;
      if ( v23 < 0 )
      {
        v17 = 1156;
        goto LABEL_38;
      }
    }
  }
  if ( (unsigned int)SHELL32_930(v15)
    && !(unsigned int)sub_18023AF00(v15, (unsigned int)v14, a2, a3, (__int64)a1, a4, a5) )
  {
    sub_180062D98((void **)pszPath, 0LL);
    v15 = pszPath[0];
  }
  v30 = v15;
  v15 = 0LL;
  v16 = 0;
  *v6 = v30;
LABEL_45:
  if ( v15 )
    LocalFree(v15);
  return v16;
}
