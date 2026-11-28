/*
 * XREFs of TryMakeUniqueName @ 0x1800D59BC
 * Callers:
 *     PathYetAnotherMakeUniqueName @ 0x1800D5880 (PathYetAnotherMakeUniqueName.c)
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x1803BAC6C (-_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18009C914 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800C0EF0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     PathMakeUniqueNameEx @ 0x1800D55D0 (PathMakeUniqueNameEx.c)
 *     PathFileExistsForUniqueName @ 0x1800D5B60 (PathFileExistsForUniqueName.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800D5CC4 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall TryMakeUniqueName(char *a1, WCHAR *a2, WCHAR *a3, int a4, unsigned int *a5, char **a6)
{
  char **v6; // r13
  HINSTANCE v9; // rcx
  int StringW; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  size_t v14; // r15
  char *v15; // rbx
  const WCHAR *v16; // rsi
  const WCHAR *v17; // rax
  int v18; // eax
  unsigned int v19; // edi
  char *v20; // rax
  __int64 v22; // rdx
  __int64 v23; // r9
  const WCHAR *v24; // rax
  LPWSTR v25; // rax
  WCHAR v26; // r13
  __int64 v27; // rdx
  WCHAR *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r8
  char *v31; // rsi
  PWSTR ppszEnd; // [rsp+60h] [rbp-59h] BYREF
  size_t pcchRemaining; // [rsp+68h] [rbp-51h] BYREF
  PWSTR pszPathOut[2]; // [rsp+70h] [rbp-49h] BYREF
  WCHAR Buffer[32]; // [rsp+80h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  v6 = a6;
  v9 = g_hinst;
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
  while ( *(_WORD *)&a1[2 * v11] );
  v14 = v11 + v12 + v13 + 7;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    pszPathOut,
    0LL,
    v11 + 6 + v12 + v13);
  v15 = (char *)pszPathOut[0];
  if ( !pszPathOut[0] )
  {
    v19 = -2147024882;
    v22 = 1104LL;
    v23 = 2147942414LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\path.cpp",
      (const char *)v23);
    goto LABEL_13;
  }
  v16 = StrChrW(a3, 0x28u);
  if ( !v16 )
    goto LABEL_9;
  do
  {
    if ( *CharNextW(v16) == 41 )
      break;
    v24 = CharNextW(v16);
    v16 = StrChrW(v24, 0x28u);
  }
  while ( v16 );
  if ( v16 )
  {
    v25 = CharPrevW(a3, v16);
    v26 = *v25;
    if ( *v25 == 32 )
      v16 = v25;
    v18 = StringCchCopyW(v15, v14, a1);
    v19 = v18;
    if ( v18 < 0 )
    {
      v22 = 1127LL;
LABEL_44:
      v23 = (unsigned int)v18;
      goto LABEL_45;
    }
    v18 = PathCchAddBackslashEx((PWSTR)v15, v14, &ppszEnd, &pcchRemaining);
    v19 = v18;
    if ( v18 < 0 )
    {
      v22 = 1131LL;
      goto LABEL_44;
    }
    v18 = StringCchCopyW((char *)ppszEnd, pcchRemaining, (char *)a3);
    v19 = v18;
    if ( v18 < 0 )
    {
      v22 = 1133LL;
      goto LABEL_44;
    }
    v27 = v16 - a3;
    v28 = &ppszEnd[v27];
    v29 = pcchRemaining - v27;
    ppszEnd = v28;
    pcchRemaining -= v27;
    v30 = 3LL;
    if ( v26 != 32 )
      v30 = 2LL;
    v18 = StringCchCopyW((char *)v28, v29, (char *)&v16[v30]);
    v19 = v18;
    if ( v18 < 0 )
    {
      v22 = 1137LL;
      goto LABEL_44;
    }
    v6 = a6;
  }
  else
  {
LABEL_9:
    v17 = StrChrW(a3, 0x2Fu);
    if ( v17 )
    {
      v31 = (char *)CharNextW(v17);
      v18 = StringCchCopyW(v15, v14, a1);
      v19 = v18;
      if ( v18 < 0 )
      {
        v22 = 1146LL;
        goto LABEL_44;
      }
      v18 = PathCchAddBackslashEx((PWSTR)v15, v14, &ppszEnd, &pcchRemaining);
      v19 = v18;
      if ( v18 < 0 )
      {
        v22 = 1150LL;
        goto LABEL_44;
      }
      v18 = StringCchCopyExW(ppszEnd, pcchRemaining, a3, &ppszEnd, &pcchRemaining, 0);
      v19 = v18;
      if ( v18 < 0 )
      {
        v22 = 1151LL;
        goto LABEL_44;
      }
      v18 = StringCchCopyW((char *)ppszEnd, pcchRemaining, v31);
      v19 = v18;
      if ( v18 < 0 )
      {
        v22 = 1152LL;
        goto LABEL_44;
      }
    }
    else
    {
      v18 = PathCchCombineEx((PWSTR)v15, v14, (PCWSTR)a1, a3, 1u);
      v19 = v18;
      if ( v18 < 0 )
      {
        v22 = 1156LL;
        goto LABEL_44;
      }
    }
  }
  if ( (unsigned int)PathFileExistsForUniqueName(v15)
    && !(unsigned int)PathMakeUniqueNameEx(v15, v14, a2, a3, (unsigned __int16 *)a1, a4, a5) )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)pszPathOut,
      0LL);
    v15 = (char *)pszPathOut[0];
  }
  v20 = v15;
  v15 = 0LL;
  v19 = 0;
  *v6 = v20;
LABEL_13:
  if ( v15 )
    LocalFree(v15);
  return v19;
}
