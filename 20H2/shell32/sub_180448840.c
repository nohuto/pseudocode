/*
 * XREFs of sub_180448840 @ 0x180448840
 * Callers:
 *     sub_180448544 @ 0x180448544 (sub_180448544.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180448360 @ 0x180448360 (sub_180448360.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180448840(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rcx
  const WCHAR *v5; // r8
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rax
  LPDWORD lpTotalNumberOfClusters; // [rsp+20h] [rbp-48h]
  LPWSTR pszPath; // [rsp+30h] [rbp-38h] BYREF
  DWORD SectorsPerCluster; // [rsp+38h] [rbp-30h] BYREF
  DWORD BytesPerSector; // [rsp+3Ch] [rbp-2Ch] BYREF
  DWORD TotalNumberOfClusters; // [rsp+40h] [rbp-28h] BYREF
  DWORD NumberOfFreeClusters; // [rsp+44h] [rbp-24h] BYREF
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+48h] [rbp-20h] BYREF

  v2 = 2555907;
  if ( *(_QWORD *)(a1 + 240) )
  {
    pszPath = 0LL;
    sub_180058D2C((void **)&pszPath, 0LL);
    v5 = *(const WCHAR **)(a1 + 240);
    v6 = -1LL;
    do
      ++v6;
    while ( v5[v6] );
    if ( (int)sub_180062A10(v4, v3, v5, v6, (__int64)lpTotalNumberOfClusters, (char **)&pszPath) >= 0 )
    {
      PathStripToRootW(pszPath);
      if ( GetDiskFreeSpaceW(
             pszPath,
             &SectorsPerCluster,
             &BytesPerSector,
             &NumberOfFreeClusters,
             &TotalNumberOfClusters) )
      {
        if ( GetDiskFreeSpaceExW(pszPath, 0LL, &TotalNumberOfBytes, 0LL) )
        {
          v7 = BytesPerSector * SectorsPerCluster
             + *(_QWORD *)(a1 + 200)
             - 1LL
             - ((unsigned __int64)(BytesPerSector * SectorsPerCluster) + *(_QWORD *)(a1 + 200) - 1LL)
             % (BytesPerSector * SectorsPerCluster);
          v8 = sub_180448360(pszPath);
          if ( v8 )
          {
            if ( v7 > v8 )
              v2 = -2144927731;
          }
        }
      }
    }
    if ( pszPath )
      CoTaskMemFree(pszPath);
  }
  return v2;
}
