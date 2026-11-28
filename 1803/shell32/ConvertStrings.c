/*
 * XREFs of ConvertStrings @ 0x1801559CC
 * Callers:
 *     ?Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z @ 0x1801775BC (-Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z.c)
 *     SHGetNewLinkInfoA @ 0x1801BEDF0 (SHGetNewLinkInfoA.c)
 *     FindExecutableA @ 0x1801F3850 (FindExecutableA.c)
 *     SHBrowseForFolderA @ 0x180215F60 (SHBrowseForFolderA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

_QWORD *__fastcall ConvertStrings(unsigned int a1)
{
  unsigned int v1; // ebx
  unsigned __int64 v2; // rdx
  unsigned int v3; // r9d
  unsigned int v4; // r8d
  DWORD v5; // ecx
  unsigned int v6; // eax
  unsigned int v7; // edi
  LPCCH *v8; // rsi
  unsigned int v9; // r15d
  int v10; // eax
  _QWORD *v11; // rdi
  __int64 v12; // rsi
  const CHAR **v13; // r14
  const CHAR *v14; // r8
  int v15; // eax
  _BYTE v17[32]; // [rsp+0h] [rbp-68h] BYREF
  LPWSTR lpWideCharStr; // [rsp+20h] [rbp-48h]
  int cchWideChar; // [rsp+28h] [rbp-40h]

  v1 = -1;
  v2 = 8LL * (a1 - 1);
  v3 = a1;
  v4 = -1;
  if ( v2 <= 0xFFFFFFFF )
    v4 = 8 * (a1 - 1);
  v5 = v2 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v2 > 0xFFFFFFFF )
    goto LABEL_23;
  v6 = v4 + 8;
  if ( v4 + 8 >= v4 )
    v1 = v4 + 8;
  v5 = v6 < v4 ? 0x80070216 : 0;
  if ( v6 < v4 )
    goto LABEL_23;
  v7 = 0;
  v8 = (LPCCH *)&v17[112];
  v9 = v1;
  do
  {
    if ( *++v8 )
    {
      v10 = MultiByteToWideChar(0, 0, *v8, -1, 0LL, 0);
      if ( !v10 )
        goto LABEL_22;
      v3 = a1;
      v1 += 2 * v10;
    }
    ++v7;
  }
  while ( v7 < v3 );
  v11 = LocalAlloc(0, v1);
  if ( !v11 )
  {
    v5 = -2147024882;
    goto LABEL_23;
  }
  v12 = 0LL;
  v13 = (const CHAR **)&v17[112];
  while ( 1 )
  {
    v14 = *++v13;
    if ( *v13 )
      break;
    v11[v12] = 0LL;
LABEL_19:
    v12 = (unsigned int)(v12 + 1);
    if ( (unsigned int)v12 >= a1 )
      return v11;
  }
  cchWideChar = (v1 - v9) >> 1;
  lpWideCharStr = (LPWSTR)((char *)v11 + v9);
  v11[v12] = lpWideCharStr;
  v15 = MultiByteToWideChar(0, 0, v14, -1, lpWideCharStr, cchWideChar);
  if ( v15 )
  {
    v9 += 2 * v15;
    goto LABEL_19;
  }
  LocalFree(v11);
LABEL_22:
  v5 = -2147467259;
LABEL_23:
  SetLastError(v5);
  return 0LL;
}
