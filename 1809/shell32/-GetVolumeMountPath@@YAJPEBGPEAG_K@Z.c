/*
 * XREFs of ?GetVolumeMountPath@@YAJPEBGPEAG_K@Z @ 0x180052728
 * Callers:
 *     ?GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z @ 0x180051980 (-GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z.c)
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x1800BC774 (-_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B3EF4 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall GetVolumeMountPath(LPCWSTR lpszVolumeName, char *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  int Error; // ebx
  LPWCH v7; // rdi
  __int64 v8; // rcx
  const WCHAR *i; // rbx
  char *v10; // r8
  __int64 v12; // rax
  LPWCH lpszVolumePathNames; // [rsp+20h] [rbp-38h] BYREF
  DWORD cchReturnLength; // [rsp+28h] [rbp-30h] BYREF

  if ( GetVolumePathNamesForVolumeNameW(lpszVolumeName, 0LL, 0, &cchReturnLength) )
    return (unsigned int)-2147467259;
  Error = ResultFromKnownLastError(v4);
  if ( Error != -2147024662 )
    return (unsigned int)Error;
  if ( cchReturnLength <= 2 )
    return (unsigned int)-2147467259;
  Error = _AllocArray<unsigned short,CTLocalAllocPolicy>(v5, 64LL, cchReturnLength, &lpszVolumePathNames);
  if ( Error >= 0 )
  {
    v7 = lpszVolumePathNames;
    if ( GetVolumePathNamesForVolumeNameW(lpszVolumeName, lpszVolumePathNames, cchReturnLength, &cchReturnLength)
      || (Error = ResultFromKnownLastError(v8), Error >= 0) )
    {
      for ( i = v7; *i; i += v12 + 1 )
      {
        if ( PathIsRootW(i) )
          break;
        v12 = -1LL;
        do
          ++v12;
        while ( i[v12] );
      }
      v10 = (char *)v7;
      if ( *i )
        v10 = (char *)i;
      Error = StringCchCopyW(a2, 260LL, v10);
    }
    LocalFree(v7);
  }
  return (unsigned int)Error;
}
