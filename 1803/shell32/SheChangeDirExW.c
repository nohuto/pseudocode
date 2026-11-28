/*
 * XREFs of SheChangeDirExW @ 0x180153350
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyW @ 0x180012A5C (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800DF414 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     SheGetEnvVarW @ 0x180153A48 (SheGetEnvVarW.c)
 *     SheGetPathOffsetW @ 0x180153A74 (SheGetPathOffsetW.c)
 *     SheSetEnvVarW @ 0x180153B70 (SheSetEnvVarW.c)
 *     StringCchCatW @ 0x180153BA4 (StringCchCatW.c)
 *     StringCopyWorkerW_2 @ 0x180153C30 (StringCopyWorkerW_2.c)
 */

__int64 __fastcall SheChangeDirExW(STRSAFE_PCNZWCH pszSrc)
{
  unsigned int v2; // edi
  int v3; // esi
  unsigned int PathOffsetW; // eax
  size_t *v5; // r8
  __int64 v6; // r11
  int v7; // eax
  const wchar_t *EnvVarW; // rax
  DWORD FileAttributesW; // eax
  DWORD v11; // ebx
  __int64 v12; // rcx
  WCHAR *v13; // rax
  WCHAR *v14; // rdx
  __int64 v15; // rax
  char *v16; // r8
  WCHAR v17; // r9
  WCHAR *v18; // rax
  LPWSTR FilePart; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v21; // [rsp+250h] [rbp+150h] BYREF
  wchar_t pszDest[263]; // [rsp+252h] [rbp+152h] BYREF
  wchar_t pszPath[264]; // [rsp+460h] [rbp+360h] BYREF

  memset_0(Buffer, 0, 0x208uLL);
  v2 = 0;
  v3 = 0;
  if ( pszSrc && *pszSrc && (PathOffsetW = SheGetPathOffsetW(pszSrc), PathOffsetW != -1) )
  {
    if ( PathOffsetW > 0x7FFFFFFEuLL || StringCopyWorkerW_2(pszDest, 0x103uLL, v5, pszSrc, PathOffsetW) < 0 )
      return 111LL;
    pszSrc += v6;
  }
  else
  {
    GetCurrentDirectoryW(0x104u, Buffer);
    if ( StringCchCopyW(pszDest, 0x103uLL, Buffer) < 0 )
      return 111LL;
  }
  v21 = 61;
  v7 = SheGetPathOffsetW(pszDest);
  if ( v7 != -1 )
  {
    if ( 2 * (unsigned __int64)(unsigned int)(v7 + 1) >= 0x208 )
      _report_rangecheckfailure();
    pszDest[v7 + 1 - 1] = 0;
  }
  if ( v7 == 2 )
    pszDest[0] = (unsigned __int16)CharUpperW((LPWSTR)pszDest[0]);
  if ( !pszSrc || *pszSrc != 47 && *pszSrc != 92 )
  {
    EnvVarW = (const wchar_t *)SheGetEnvVarW(&v21);
    if ( EnvVarW )
    {
      if ( StringCchCopyW(pszPath, 0x104uLL, EnvVarW) >= 0 )
      {
        v3 = 1;
LABEL_24:
        if ( pszSrc && *pszSrc && !PathAppendW(pszPath, pszSrc) )
          return 111LL;
        goto LABEL_27;
      }
    }
    else if ( StringCchCopyW(pszPath, 0x104uLL, pszDest) >= 0 )
    {
      goto LABEL_24;
    }
    return 111LL;
  }
  if ( StringCchCopyW(pszPath, 0x104uLL, pszDest) < 0 || StringCchCatW(pszPath, 0x104uLL, pszSrc) < 0 )
    return 111LL;
LABEL_27:
  if ( !GetFullPathNameW(pszPath, 0x104u, Buffer, &FilePart) )
    return 5LL;
  FileAttributesW = GetFileAttributesW(Buffer);
  v11 = FileAttributesW;
  if ( (FileAttributesW == -1 || (FileAttributesW & 0x10) != 0 && !SetCurrentDirectoryW(Buffer)) && v3 )
  {
    if ( StringCchCopyW(Buffer, 0x104uLL, pszDest) < 0 )
      return 111LL;
    v12 = 260LL;
    v13 = Buffer;
    do
    {
      if ( !*v13 )
        break;
      ++v13;
      --v12;
    }
    while ( v12 );
    if ( !v12 )
      return 111LL;
    v14 = &Buffer[260 - v12];
    if ( v12 != 0 )
    {
      v15 = 2147483646LL;
      v16 = (char *)((char *)L"\\" - (char *)v14);
      do
      {
        if ( !v15 )
          break;
        v17 = *(WCHAR *)((char *)v14 + (_QWORD)v16);
        if ( !v17 )
          break;
        *v14 = v17;
        --v15;
        ++v14;
        --v12;
      }
      while ( v12 );
    }
    v18 = v14 - 1;
    if ( v12 )
      v18 = v14;
    *v18 = 0;
    if ( !v12 )
      return 111LL;
    v11 = GetFileAttributesW(Buffer);
  }
  if ( v11 == -1 || (v11 & 0x10) == 0 || !SetCurrentDirectoryW(Buffer) )
    return 5LL;
  SheSetEnvVarW(&v21, Buffer);
  if ( StringCchCopyW(&g_szCurDrvDirW, 0x104uLL, Buffer) < 0 )
    return 111;
  return v2;
}
