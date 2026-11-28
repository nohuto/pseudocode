/*
 * XREFs of TryMakeUniqueName @ 0x18023A7A8
 * Callers:
 *     PathYetAnotherMakeUniqueName @ 0x18023A650 (PathYetAnotherMakeUniqueName.c)
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x18044706C (-_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18007BB98 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180102C64 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18022A90C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     PathFileExistsForUniqueName @ 0x180239AB0 (PathFileExistsForUniqueName.c)
 *     PathMakeUniqueNameEx @ 0x18023A160 (PathMakeUniqueNameEx.c)
 */

__int64 __fastcall TryMakeUniqueName(char *a1, const WCHAR *a2, WCHAR *a3, int a4, unsigned int *a5, char **a6)
{
  char **v6; // r13
  HINSTANCE v9; // rcx
  int StringW; // eax
  const char *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r15
  char *v16; // rbx
  unsigned int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // r9
  const WCHAR *v20; // rsi
  const WCHAR *v21; // rax
  LPWSTR v22; // rax
  WCHAR v23; // r13
  int v24; // eax
  __int64 v25; // rdx
  WCHAR *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r8
  const WCHAR *v29; // rax
  char *v30; // rsi
  char *v31; // rax
  PWSTR ppszEnd; // [rsp+60h] [rbp-59h] BYREF
  size_t pcchRemaining; // [rsp+68h] [rbp-51h] BYREF
  PWSTR pszPath[2]; // [rsp+70h] [rbp-49h] BYREF
  WCHAR Buffer[32]; // [rsp+80h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  v6 = a6;
  v9 = g_hinst;
  *a6 = 0LL;
  StringW = LoadStringW(v9, 0x10E1u, Buffer, 32);
  v12 = -1LL;
  if ( StringW )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( Buffer[v13] );
  }
  else
  {
    v13 = 3LL;
  }
  v14 = -1LL;
  do
    ++v14;
  while ( a3[v14] );
  do
    ++v12;
  while ( *(_WORD *)&a1[2 * v12] );
  v15 = v12 + 7 + v14 + v13;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    pszPath,
    0LL,
    v15 - 1,
    v11);
  v16 = (char *)pszPath[0];
  if ( !pszPath[0] )
  {
    v17 = -2147024882;
    v18 = 1104LL;
    v19 = 2147942414LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\path.cpp",
      (const char *)v19);
    goto LABEL_45;
  }
  v20 = StrChrW(a3, 0x28u);
  if ( !v20 )
    goto LABEL_27;
  do
  {
    if ( *CharNextW(v20) == 41 )
      break;
    v21 = CharNextW(v20);
    v20 = StrChrW(v21, 0x28u);
  }
  while ( v20 );
  if ( v20 )
  {
    v22 = CharPrevW(a3, v20);
    v23 = *v22;
    if ( *v22 == 32 )
      v20 = v22;
    v24 = StringCchCopyW(v16, v15, a1);
    v17 = v24;
    if ( v24 < 0 )
    {
      v18 = 1127LL;
LABEL_38:
      v19 = (unsigned int)v24;
      goto LABEL_39;
    }
    v24 = PathCchAddBackslashEx((PWSTR)v16, v15, &ppszEnd, &pcchRemaining);
    v17 = v24;
    if ( v24 < 0 )
    {
      v18 = 1131LL;
      goto LABEL_38;
    }
    v24 = StringCchCopyW((char *)ppszEnd, pcchRemaining, (char *)a3);
    v17 = v24;
    if ( v24 < 0 )
    {
      v18 = 1133LL;
      goto LABEL_38;
    }
    v25 = v20 - a3;
    v26 = &ppszEnd[v25];
    v27 = pcchRemaining - v25;
    ppszEnd = v26;
    pcchRemaining -= v25;
    v28 = 3LL;
    if ( v23 != 32 )
      v28 = 2LL;
    v24 = StringCchCopyW((char *)v26, v27, (char *)&v20[v28]);
    v17 = v24;
    if ( v24 < 0 )
    {
      v18 = 1137LL;
      goto LABEL_38;
    }
    v6 = a6;
  }
  else
  {
LABEL_27:
    v29 = StrChrW(a3, 0x2Fu);
    if ( v29 )
    {
      v30 = (char *)CharNextW(v29);
      v24 = StringCchCopyW(v16, v15, a1);
      v17 = v24;
      if ( v24 < 0 )
      {
        v18 = 1146LL;
        goto LABEL_38;
      }
      v24 = PathCchAddBackslashEx((PWSTR)v16, v15, &ppszEnd, &pcchRemaining);
      v17 = v24;
      if ( v24 < 0 )
      {
        v18 = 1150LL;
        goto LABEL_38;
      }
      v24 = StringCchCopyExW(ppszEnd, pcchRemaining, a3, &ppszEnd, &pcchRemaining, 0);
      v17 = v24;
      if ( v24 < 0 )
      {
        v18 = 1151LL;
        goto LABEL_38;
      }
      v24 = StringCchCopyW((char *)ppszEnd, pcchRemaining, v30);
      v17 = v24;
      if ( v24 < 0 )
      {
        v18 = 1152LL;
        goto LABEL_38;
      }
    }
    else
    {
      v24 = PathCchCombineEx((PWSTR)v16, v15, (PCWSTR)a1, a3, 1u);
      v17 = v24;
      if ( v24 < 0 )
      {
        v18 = 1156LL;
        goto LABEL_38;
      }
    }
  }
  if ( (unsigned int)PathFileExistsForUniqueName((const WCHAR *)v16)
    && !(unsigned int)PathMakeUniqueNameEx((unsigned __int16 *)v16, v15, a2, a3, (unsigned __int16 *)a1, a4, a5) )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)pszPath,
      0LL);
    v16 = (char *)pszPath[0];
  }
  v31 = v16;
  v16 = 0LL;
  v17 = 0;
  *v6 = v31;
LABEL_45:
  if ( v16 )
    LocalFree(v16);
  return v17;
}
