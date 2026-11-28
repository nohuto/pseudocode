/*
 * XREFs of sub_180276DAC @ 0x180276DAC
 * Callers:
 *     sub_18022DACC @ 0x18022DACC (sub_18022DACC.c)
 *     sub_180376FA8 @ 0x180376FA8 (sub_180376FA8.c)
 *     sub_18038628C @ 0x18038628C (sub_18038628C.c)
 *     sub_18038F108 @ 0x18038F108 (sub_18038F108.c)
 *     sub_18038F368 @ 0x18038F368 (sub_18038F368.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180275DF4 @ 0x180275DF4 (sub_180275DF4.c)
 */

__int64 __fastcall sub_180276DAC(LPCWSTR pszPath)
{
  DWORD v2; // ebx
  size_t v3; // rax
  DWORD SectorsPerCluster[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 NumberOfFreeClusters; // [rsp+40h] [rbp-C8h] BYREF
  DWORD TotalNumberOfClusters[4]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszPatha[264]; // [rsp+58h] [rbp-B0h] BYREF

  if ( !MaxCount )
    goto LABEL_5;
  AcquireSRWLockShared(&stru_1806DB548);
  v2 = 0;
  if ( !wcsncmp(pszPath, word_1806DB330, MaxCount) )
    v2 = dword_1806DB538;
  ReleaseSRWLockShared(&stru_1806DB548);
  if ( !v2 )
  {
LABEL_5:
    sub_180055790(pszPatha, 260LL, (__int64)pszPath);
    PathStripToRootW(pszPatha);
    if ( PathIsUNCW(pszPatha) )
    {
      if ( PathCchAddBackslash(pszPatha, 0x104uLL) >= 0
        && GetDiskFreeSpaceW(
             pszPatha,
             SectorsPerCluster,
             &SectorsPerCluster[1],
             (LPDWORD)&NumberOfFreeClusters,
             TotalNumberOfClusters) )
      {
        v2 = SectorsPerCluster[1] * SectorsPerCluster[0];
        goto LABEL_11;
      }
    }
    else if ( (int)sub_180046434(pszPath, 1u, &NumberOfFreeClusters) >= 0 )
    {
      v2 = sub_180275DF4(NumberOfFreeClusters);
      sub_180045DDC(NumberOfFreeClusters);
LABEL_11:
      if ( v2 )
        goto LABEL_13;
    }
    v2 = 512;
LABEL_13:
    AcquireSRWLockExclusive(&stru_1806DB548);
    sub_180055790(word_1806DB330, 260LL, (__int64)pszPatha);
    v3 = -1LL;
    do
      ++v3;
    while ( word_1806DB330[v3] );
    MaxCount = v3;
    dword_1806DB538 = v2;
    ReleaseSRWLockExclusive(&stru_1806DB548);
  }
  return v2;
}
