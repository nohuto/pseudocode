/*
 * XREFs of ProcessCommand @ 0x180196D5C
 * Callers:
 *     ProcessAutoexec @ 0x180196B1C (ProcessAutoexec.c)
 * Callees:
 *     StringCchCopyW @ 0x180026190 (StringCchCopyW.c)
 *     ExpandUserEnvironmentStrings @ 0x1801967C4 (ExpandUserEnvironmentStrings.c)
 *     SetUserEnvironmentVariable @ 0x180197B4C (SetUserEnvironmentVariable.c)
 */

__int64 __fastcall ProcessCommand(LPCCH lpMultiByteStr, PWSTR *Environment)
{
  unsigned int cchWideChar; // ebx
  WCHAR *lpWideCharStr; // rax
  WCHAR *v6; // r14
  WCHAR *v7; // rbx
  WCHAR v8; // cx
  WCHAR v9; // ax
  const WCHAR *v10; // rbp
  WCHAR v11; // di
  __int64 v12; // r15
  wchar_t *v13; // rax
  WCHAR *v14; // rsi
  int v15; // eax
  const WCHAR *v16; // rdx
  WCHAR *v17; // rcx
  const WCHAR *v18; // rbp
  __int64 v19; // r15
  wchar_t *v20; // rax
  WCHAR *v21; // rdi
  WCHAR *v22; // rcx
  wchar_t *v23; // rbx
  const WCHAR *v24; // rdx
  int v26; // [rsp+80h] [rbp+18h] BYREF
  PWCH v27; // [rsp+88h] [rbp+20h] BYREF

  cchWideChar = lstrlenA(lpMultiByteStr) + 1;
  lpWideCharStr = (WCHAR *)LocalAlloc(0x40u, 2LL * cchWideChar);
  v6 = lpWideCharStr;
  if ( !lpWideCharStr )
    return 0LL;
  MultiByteToWideChar(1u, 0, lpMultiByteStr, -1, lpWideCharStr, cchWideChar);
  v7 = v6;
  if ( !*v6 )
    goto LABEL_33;
  v8 = *v6;
  do
  {
    v9 = v8;
    if ( v8 != 32 )
      break;
    v9 = *++v7;
    v8 = *v7;
  }
  while ( *v7 );
  if ( !v9 )
    goto LABEL_33;
  v10 = v7;
  do
  {
    v11 = v9;
    if ( v9 == 32 )
      break;
    if ( v9 == 61 )
      break;
    v9 = *++v7;
    v11 = *v7;
  }
  while ( *v7 );
  *v7 = 0;
  v12 = (unsigned int)(lstrlenW(v10) + 1);
  v13 = (wchar_t *)LocalAlloc(0x40u, 2 * v12);
  v14 = v13;
  if ( !v13 )
  {
LABEL_33:
    v17 = v6;
    goto LABEL_34;
  }
  StringCchCopyW(v13, (unsigned int)v12, v10);
  *v7 = v11;
  while ( v11 && (v11 == 32 || v11 == 61) )
    v11 = *++v7;
  if ( !*v7 )
  {
    v15 = StrCmpICW(v14, L"Path");
    v16 = L"AutoexecPath";
    if ( v15 )
      v16 = v14;
    SetUserEnvironmentVariable(Environment, v16, &pszStart);
    goto LABEL_21;
  }
  v18 = v7;
  do
    ++v7;
  while ( *v7 );
  *v7 = 0;
  v19 = (unsigned int)(lstrlenW(v18) + 1);
  v20 = (wchar_t *)LocalAlloc(0x40u, 2 * v19);
  v21 = v20;
  if ( !v20 )
  {
LABEL_21:
    LocalFree(v6);
    v17 = v14;
LABEL_34:
    LocalFree(v17);
    return 0LL;
  }
  StringCchCopyW(v20, (unsigned int)v19, v18);
  *v7 = 0;
  v22 = *Environment;
  v27 = 0LL;
  ExpandUserEnvironmentStrings(v22, v21, &v27, &v26);
  v23 = v27;
  if ( !v27 )
    v23 = v21;
  if ( StrCmpICW(v14, L"Path") )
    v24 = v14;
  else
    v24 = L"AutoexecPath";
  SetUserEnvironmentVariable(Environment, v24, v23);
  if ( v23 != v21 )
    LocalFree(v23);
  LocalFree(v14);
  LocalFree(v21);
  return 1LL;
}
