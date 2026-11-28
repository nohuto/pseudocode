/*
 * XREFs of SheChangeDirExW @ 0x180194B90
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyW @ 0x180021870 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18010DE78 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     SheGetEnvVarW @ 0x180195324 (SheGetEnvVarW.c)
 *     SheGetPathOffsetW @ 0x18019535C (SheGetPathOffsetW.c)
 *     SheSetEnvVarW @ 0x180195468 (SheSetEnvVarW.c)
 *     StringCchCatW @ 0x1801954A8 (StringCchCatW.c)
 *     StringCopyWorkerW_2 @ 0x180195538 (StringCopyWorkerW_2.c)
 */

__int64 __fastcall SheChangeDirExW(STRSAFE_PCNZWCH pszSrc)
{
  int v2; // edi
  unsigned int PathOffsetW; // eax
  size_t *v4; // r8
  __int64 v5; // r11
  int v6; // eax
  const wchar_t *EnvVarW; // rax
  DWORD FileAttributesW; // eax
  DWORD v10; // ebx
  __int64 v11; // rcx
  WCHAR *v12; // rax
  WCHAR *v13; // rdx
  __int64 v14; // rax
  char *v15; // r8
  WCHAR v16; // r9
  WCHAR *v17; // rax
  LPWSTR FilePart; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v20; // [rsp+250h] [rbp+150h] BYREF
  wchar_t pszDest[263]; // [rsp+252h] [rbp+152h] BYREF
  wchar_t pszPath[264]; // [rsp+460h] [rbp+360h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  v2 = 0;
  if ( pszSrc && *pszSrc && (PathOffsetW = SheGetPathOffsetW(pszSrc), PathOffsetW != -1) )
  {
    if ( PathOffsetW > 0x7FFFFFFEuLL || StringCopyWorkerW_2(pszDest, 0x103uLL, v4, pszSrc, PathOffsetW) < 0 )
      return 111LL;
    pszSrc += v5;
  }
  else
  {
    GetCurrentDirectoryW(0x104u, Buffer);
    if ( StringCchCopyW(pszDest, 0x103uLL, Buffer) < 0 )
      return 111LL;
  }
  v20 = 61;
  v6 = SheGetPathOffsetW(pszDest);
  if ( v6 != -1 )
  {
    if ( 2 * (unsigned __int64)(unsigned int)(v6 + 1) >= 0x208 )
      _report_rangecheckfailure();
    pszDest[v6 + 1 - 1] = 0;
  }
  if ( v6 == 2 )
    pszDest[0] = (unsigned __int16)CharUpperW((LPWSTR)pszDest[0]);
  if ( pszSrc && (*pszSrc == 47 || *pszSrc == 92) )
  {
    if ( StringCchCopyW(pszPath, 0x104uLL, pszDest) < 0 || StringCchCatW(pszPath, 0x104uLL, pszSrc) < 0 )
      return 111LL;
  }
  else
  {
    EnvVarW = (const wchar_t *)SheGetEnvVarW(&v20);
    if ( EnvVarW )
    {
      if ( StringCchCopyW(pszPath, 0x104uLL, EnvVarW) < 0 )
        return 111LL;
      v2 = 1;
    }
    else if ( StringCchCopyW(pszPath, 0x104uLL, pszDest) < 0 )
    {
      return 111LL;
    }
    if ( pszSrc && *pszSrc && !PathAppendW(pszPath, pszSrc) )
      return 111LL;
  }
  if ( GetFullPathNameW(pszPath, 0x104u, Buffer, &FilePart) )
  {
    FileAttributesW = GetFileAttributesW(Buffer);
    v10 = FileAttributesW;
    if ( (FileAttributesW == -1 || (FileAttributesW & 0x10) != 0 && !SetCurrentDirectoryW(Buffer)) && v2 )
    {
      if ( StringCchCopyW(Buffer, 0x104uLL, pszDest) < 0 )
        return 111LL;
      v11 = 260LL;
      v12 = Buffer;
      do
      {
        if ( !*v12 )
          break;
        ++v12;
        --v11;
      }
      while ( v11 );
      if ( !v11 )
        return 111LL;
      v13 = &Buffer[260 - v11];
      if ( v11 != 0 )
      {
        v14 = 2147483646LL;
        v15 = (char *)((char *)L"\\" - (char *)v13);
        do
        {
          if ( !v14 )
            break;
          v16 = *(WCHAR *)((char *)v13 + (_QWORD)v15);
          if ( !v16 )
            break;
          *v13 = v16;
          --v14;
          ++v13;
          --v11;
        }
        while ( v11 );
      }
      v17 = v13 - 1;
      if ( v11 )
        v17 = v13;
      *v17 = 0;
      if ( !v11 )
        return 111LL;
      v10 = GetFileAttributesW(Buffer);
    }
    if ( v10 != -1 && (v10 & 0x10) != 0 && SetCurrentDirectoryW(Buffer) )
    {
      SheSetEnvVarW(&v20, Buffer);
      if ( StringCchCopyW(&g_szCurDrvDirW, 0x104uLL, Buffer) >= 0 )
        return 0LL;
      return 111LL;
    }
  }
  return 5LL;
}
