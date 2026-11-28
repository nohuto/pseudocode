/*
 * XREFs of sub_1804BA42C @ 0x1804BA42C
 * Callers:
 *     sub_1804B9D84 @ 0x1804B9D84 (sub_1804B9D84.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804BC750 @ 0x1804BC750 (sub_1804BC750.c)
 */

HDDEDATA __fastcall sub_1804BA42C(HSZ hszItem)
{
  HSZ v1; // r14
  void *v2; // rsi
  int v3; // edi
  HANDLE FirstFileW; // r15
  int v5; // ebx
  int v6; // r13d
  SIZE_T v7; // rdx
  char *v8; // rax
  __int64 v9; // rbx
  char *v10; // rdi
  signed int v11; // ecx
  __int64 v12; // r8
  char *v13; // rax
  __int64 v14; // rdx
  char *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  signed __int64 v18; // rax
  __int16 v19; // dx
  char *v20; // rax
  HSZ StringHandleW; // rbx
  __int64 v22; // rdi
  _WIN32_FIND_DATAW FindFileData; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+2A8h] [rbp+1A0h] BYREF

  v1 = hszItem;
  v2 = 0LL;
  v3 = 0;
  SHGetSpecialFolderPathW_0(0LL, pszPath, 2, 1);
  PathCchAppend(pszPath, 0x104uLL, L"*.*");
  FirstFileW = FindFirstFileW(pszPath, &FindFileData);
  if ( FirstFileW == (HANDLE)-1LL )
    return DdeCreateDataHandle(idInst, (LPBYTE)&pSrc, 1u, 0, v1, 1u, 0);
  while ( (FindFileData.dwFileAttributes & 0x10) == 0
       || (FindFileData.dwFileAttributes & 2) != 0
       || !StrCmpICW(FindFileData.cFileName, L"desktop.ini")
       || FindFileData.cFileName[0] == 46
       && (!FindFileData.cFileName[1] || FindFileData.cFileName[1] == 46 && !FindFileData.cFileName[2]) )
  {
LABEL_32:
    if ( !FindNextFileW(FirstFileW, &FindFileData) )
      goto LABEL_33;
  }
  v5 = lstrlenW(FindFileData.cFileName) + 2;
  v6 = v5 + v3;
  v7 = 2LL * (unsigned int)(v5 + v3 + 1);
  if ( v2 )
    v8 = (char *)LocalReAlloc(v2, v7, 0x42u);
  else
    v8 = (char *)LocalAlloc(0x40u, v7);
  if ( v8 )
  {
    v2 = v8;
    v9 = (unsigned int)(v5 + 1);
    v10 = &v8[2 * v3];
    sub_180055790(v10, (unsigned int)v9, (__int64)FindFileData.cFileName);
    v11 = 0;
    if ( (unsigned __int64)(unsigned int)v9 - 1 > 0x7FFFFFFE )
      v11 = -2147024809;
    if ( v11 < 0 )
      goto LABEL_21;
    v12 = (unsigned int)v9;
    v13 = v10;
    if ( (_DWORD)v9 )
    {
      do
      {
        if ( !*(_WORD *)v13 )
          break;
        v13 += 2;
        --v12;
      }
      while ( v12 );
    }
    v11 = v12 == 0 ? 0x80070057 : 0;
    if ( v12 )
      v14 = (unsigned int)v9 - v12;
    else
LABEL_21:
      v14 = 0LL;
    if ( v11 >= 0 )
    {
      v15 = &v10[2 * v14];
      v16 = (unsigned int)v9 - v14;
      if ( (unsigned int)v9 != v14 )
      {
        v17 = v9 - (unsigned int)v9 + 2147483646;
        v18 = (char *)L"\r\n" - v15;
        do
        {
          if ( !v17 )
            break;
          v19 = *(_WORD *)&v15[v18];
          if ( !v19 )
            break;
          *(_WORD *)v15 = v19;
          --v17;
          v15 += 2;
          --v16;
        }
        while ( v16 );
      }
      v20 = v15 - 2;
      if ( v16 )
        v20 = v15;
      *(_WORD *)v20 = 0;
    }
    v3 = v6;
    goto LABEL_32;
  }
LABEL_33:
  FindClose(FirstFileW);
  v1 = hszItem;
  if ( !v2 )
    return DdeCreateDataHandle(idInst, (LPBYTE)&pSrc, 1u, 0, v1, 1u, 0);
  StringHandleW = hszItem;
  if ( !hszItem )
    StringHandleW = DdeCreateStringHandleW(idInst, "Groups", 1004);
  v22 = sub_1804BC750((LPCWCH)v2, StringHandleW);
  if ( !hszItem )
    DdeFreeStringHandle(idInst, StringHandleW);
  LocalFree(v2);
  return (HDDEDATA)v22;
}
