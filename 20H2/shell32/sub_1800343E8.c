/*
 * XREFs of sub_1800343E8 @ 0x1800343E8
 * Callers:
 *     sub_180031CE4 @ 0x180031CE4 (sub_180031CE4.c)
 *     sub_180033468 @ 0x180033468 (sub_180033468.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800343E8(LPCWSTR lpszVolumeName, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  LPWCH v6; // rdi
  const WCHAR *i; // rbx
  void *v8; // r8
  __int64 v10; // rax
  LPWCH lpszVolumePathNames; // [rsp+20h] [rbp-38h] BYREF
  DWORD cchReturnLength; // [rsp+28h] [rbp-30h] BYREF

  if ( GetVolumePathNamesForVolumeNameW(lpszVolumeName, 0LL, 0, &cchReturnLength) )
    return (unsigned int)-2147467259;
  v5 = sub_180036360();
  if ( v5 != -2147024662 )
    return (unsigned int)v5;
  if ( cchReturnLength <= 2 )
    return (unsigned int)-2147467259;
  v5 = sub_1800B1060(v4, 64LL, cchReturnLength, &lpszVolumePathNames);
  if ( v5 >= 0 )
  {
    v6 = lpszVolumePathNames;
    if ( GetVolumePathNamesForVolumeNameW(lpszVolumeName, lpszVolumePathNames, cchReturnLength, &cchReturnLength)
      || (v5 = sub_180036360(), v5 >= 0) )
    {
      for ( i = v6; *i; i += v10 + 1 )
      {
        if ( PathIsRootW(i) )
          break;
        v10 = -1LL;
        do
          ++v10;
        while ( i[v10] );
      }
      v8 = v6;
      if ( *i )
        v8 = (void *)i;
      v5 = sub_180055790(a2, 260LL, v8);
    }
    LocalFree(v6);
  }
  return (unsigned int)v5;
}
