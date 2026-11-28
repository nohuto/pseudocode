/*
 * XREFs of SheChangeDirExW @ 0x180195D90
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyW @ 0x18000A860 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180105A78 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     SheGetEnvVarW @ 0x180196514 (SheGetEnvVarW.c)
 *     SheGetPathOffsetW @ 0x18019654C (SheGetPathOffsetW.c)
 *     SheSetEnvVarW @ 0x180196658 (SheSetEnvVarW.c)
 *     StringCchCatW @ 0x180196698 (StringCchCatW.c)
 *     StringCopyWorkerW_1 @ 0x180196728 (StringCopyWorkerW_1.c)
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
  __int64 v11; // rax
  WCHAR *v12; // rcx
  __int64 v13; // r8
  WCHAR *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  char *v17; // r9
  WCHAR v18; // r8
  WCHAR *v19; // rax
  LPWSTR FilePart; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t Buffer[264]; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v22; // [rsp+258h] [rbp+150h] BYREF
  wchar_t pszDest[263]; // [rsp+25Ah] [rbp+152h] BYREF
  wchar_t pszPath[264]; // [rsp+468h] [rbp+360h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  v2 = 0;
  if ( pszSrc && *pszSrc && (PathOffsetW = SheGetPathOffsetW(pszSrc), PathOffsetW != -1) )
  {
    if ( PathOffsetW > 0x7FFFFFFEuLL || StringCopyWorkerW_1(pszDest, 0x103uLL, v4, pszSrc, PathOffsetW) < 0 )
      return 111LL;
    pszSrc += v5;
  }
  else
  {
    GetCurrentDirectoryW(0x104u, Buffer);
    if ( StringCchCopyW(pszDest, 0x103uLL, Buffer) < 0 )
      return 111LL;
  }
  v22 = 61;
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
    EnvVarW = (const wchar_t *)SheGetEnvVarW(&v22);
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
      v13 = v11 ? 260 - v11 : 0LL;
      if ( !v11 )
        return 111LL;
      v14 = &Buffer[v13];
      v15 = 260 - v13;
      if ( v13 != 260 )
      {
        v16 = 2147483646LL;
        v17 = (char *)((char *)L"\\" - (char *)v14);
        do
        {
          if ( !v16 )
            break;
          v18 = *(WCHAR *)((char *)v14 + (_QWORD)v17);
          if ( !v18 )
            break;
          *v14 = v18;
          --v16;
          ++v14;
          --v15;
        }
        while ( v15 );
      }
      v19 = v14 - 1;
      if ( v15 )
        v19 = v14;
      *v19 = 0;
      if ( !v15 )
        return 111LL;
      v10 = GetFileAttributesW(Buffer);
    }
    if ( v10 != -1 && (v10 & 0x10) != 0 && SetCurrentDirectoryW(Buffer) )
    {
      SheSetEnvVarW(&v22, Buffer);
      if ( StringCchCopyW(&g_szCurDrvDirW, 0x104uLL, Buffer) >= 0 )
        return 0LL;
      return 111LL;
    }
  }
  return 5LL;
}
