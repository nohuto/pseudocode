/*
 * XREFs of GetDirOfFile @ 0x1800B9500
 * Callers:
 *     VerFindFileW @ 0x1800B9740 (VerFindFileW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     CreateFileW @ 0x18002B230 (CreateFileW.c)
 *     StringCchCopyNW @ 0x18003CB40 (StringCchCopyNW.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     MakeFileName @ 0x1800B965C (MakeFileName.c)
 */

size_t __fastcall GetDirOfFile(unsigned __int16 *a1, STRSAFE_LPWSTR pszDest, __int64 a3, unsigned __int16 **a4)
{
  __int64 v4; // rbx
  int v8; // ebp
  unsigned __int16 *v9; // rdx
  __int64 v10; // rax
  unsigned __int64 v11; // rdi
  HANDLE FileW; // rax
  WCHAR v13; // ax
  WCHAR *v14; // rdx
  size_t v15; // rbx
  WCHAR FileName[264]; // [rsp+40h] [rbp-258h] BYREF

  v4 = -1LL;
  v8 = 1;
  do
    ++v4;
  while ( a1[v4] );
  while ( 1 )
  {
    v9 = *a4;
    if ( !*a4 )
      break;
    if ( !v8 )
      return 0LL;
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    if ( (unsigned __int64)(v4 + v10) < 0x103 )
    {
      MakeFileName(FileName, v9, a1);
      goto LABEL_11;
    }
LABEL_12:
    ++a4;
  }
  if ( !v8 )
    return 0LL;
  v8 = 0;
  StringCchCopyW((char *)FileName, 261LL, (char *)a1);
LABEL_11:
  v11 = 0LL;
  FileW = CreateFileW(FileName, 0x80000000, 1u, 0LL, 3u, 0x8000000u, 0LL);
  if ( FileW == (HANDLE)-1LL )
    goto LABEL_12;
  CloseHandle(FileW);
  v13 = FileName[0];
  v14 = FileName;
  while ( v13 )
  {
    if ( v13 == 92 )
      v11 = v14 - FileName;
    v13 = *++v14;
  }
  v15 = v11 + 1;
  if ( v11 > 3 )
    v15 = v11;
  StringCchCopyNW(pszDest, 0x104uLL, FileName, v15);
  return v15;
}
