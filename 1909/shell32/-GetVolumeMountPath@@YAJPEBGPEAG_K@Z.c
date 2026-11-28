/*
 * XREFs of ?GetVolumeMountPath@@YAJPEBGPEAG_K@Z @ 0x180082650
 * Callers:
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x18007AF64 (-_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z @ 0x180082138 (-GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18008E350 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall GetVolumeMountPath(LPCWSTR lpszVolumeName, unsigned __int16 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  int Error; // ebx
  LPWCH v7; // rdi
  __int64 v8; // rcx
  const WCHAR *i; // rbx
  const unsigned __int16 *v10; // r8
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
      v10 = v7;
      if ( *i )
        v10 = i;
      Error = StringCchCopyW(a2, 0x104uLL, v10);
    }
    LocalFree(v7);
  }
  return (unsigned int)Error;
}
