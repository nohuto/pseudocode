/*
 * XREFs of ProcessCommand @ 0x180154A54
 * Callers:
 *     ProcessAutoexec @ 0x180154854 (ProcessAutoexec.c)
 * Callees:
 *     StringCchCopyW @ 0x180012A5C (StringCchCopyW.c)
 *     ExpandUserEnvironmentStrings @ 0x180154544 (ExpandUserEnvironmentStrings.c)
 *     SetUserEnvironmentVariable @ 0x180155710 (SetUserEnvironmentVariable.c)
 */

__int64 __fastcall ProcessCommand(LPCCH lpMultiByteStr, PWSTR *Environment)
{
  unsigned int cchWideChar; // ebx
  WCHAR *lpWideCharStr; // rax
  WCHAR *v6; // rsi
  WCHAR *v8; // rbx
  WCHAR v9; // cx
  WCHAR v10; // ax
  WCHAR *v11; // rcx
  const WCHAR *v12; // r14
  WCHAR v13; // di
  __int64 v14; // r15
  wchar_t *v15; // rax
  WCHAR *v16; // rbp
  int v17; // eax
  const WCHAR *v18; // rdx
  const WCHAR *v19; // r14
  __int64 v20; // r15
  wchar_t *v21; // rax
  WCHAR *v22; // rdi
  WCHAR *v23; // rcx
  wchar_t *v24; // rbx
  const WCHAR *v25; // rdx
  int v26; // [rsp+80h] [rbp+18h] BYREF
  PWCH v27; // [rsp+88h] [rbp+20h] BYREF

  cchWideChar = lstrlenA(lpMultiByteStr) + 1;
  lpWideCharStr = (WCHAR *)LocalAlloc(0x40u, 2LL * cchWideChar);
  v6 = lpWideCharStr;
  if ( !lpWideCharStr )
    return 0LL;
  MultiByteToWideChar(1u, 0, lpMultiByteStr, -1, lpWideCharStr, cchWideChar);
  v8 = v6;
  if ( !*v6 )
    goto LABEL_8;
  v9 = *v6;
  do
  {
    v10 = v9;
    if ( v9 != 32 )
      break;
    v10 = *++v8;
    v9 = *v8;
  }
  while ( *v8 );
  if ( !v10 )
    goto LABEL_8;
  v12 = v8;
  do
  {
    v13 = v10;
    if ( v10 == 32 )
      break;
    if ( v10 == 61 )
      break;
    v10 = *++v8;
    v13 = *v8;
  }
  while ( *v8 );
  *v8 = 0;
  v14 = (unsigned int)(lstrlenW(v12) + 1);
  v15 = (wchar_t *)LocalAlloc(0x40u, 2 * v14);
  v16 = v15;
  if ( !v15 )
  {
LABEL_8:
    v11 = v6;
LABEL_9:
    LocalFree(v11);
    return 0LL;
  }
  StringCchCopyW(v15, (unsigned int)v14, v12);
  *v8 = v13;
  while ( v13 && (v13 == 32 || v13 == 61) )
    v13 = *++v8;
  if ( !*v8 )
  {
    v17 = StrCmpICW(v16, L"Path");
    v18 = L"AutoexecPath";
    if ( v17 )
      v18 = v16;
    SetUserEnvironmentVariable(Environment, v18, &pszStart);
    goto LABEL_24;
  }
  v19 = v8;
  do
    ++v8;
  while ( *v8 );
  *v8 = 0;
  v20 = (unsigned int)(lstrlenW(v19) + 1);
  v21 = (wchar_t *)LocalAlloc(0x40u, 2 * v20);
  v22 = v21;
  if ( !v21 )
  {
LABEL_24:
    LocalFree(v6);
    v11 = v16;
    goto LABEL_9;
  }
  StringCchCopyW(v21, (unsigned int)v20, v19);
  *v8 = 0;
  v23 = *Environment;
  v27 = 0LL;
  ExpandUserEnvironmentStrings(v23, v22, &v27, &v26);
  v24 = v27;
  if ( !v27 )
    v24 = v22;
  if ( StrCmpICW(v16, L"Path") )
    v25 = v16;
  else
    v25 = L"AutoexecPath";
  SetUserEnvironmentVariable(Environment, v25, v24);
  if ( v24 != v22 )
    LocalFree(v24);
  LocalFree(v16);
  LocalFree(v22);
  return 1LL;
}
