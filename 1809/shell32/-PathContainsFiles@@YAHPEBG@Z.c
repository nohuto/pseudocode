/*
 * XREFs of ?PathContainsFiles@@YAHPEBG@Z @ 0x1804EE1F8
 * Callers:
 *     SHDoFilesExistForVirtualizedFolder @ 0x1804EE2E0 (SHDoFilesExistForVirtualizedFolder.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall PathContainsFiles(PCWSTR pszPathIn)
{
  unsigned int v2; // ebx
  HANDLE FirstFileW; // rdi
  _WIN32_FIND_DATAW FindFileData; // [rsp+20h] [rbp-478h] BYREF
  WCHAR pszPathOut[264]; // [rsp+270h] [rbp-228h] BYREF

  v2 = 0;
  memset_0(pszPathOut, 0, 0x208uLL);
  if ( pszPathIn )
  {
    if ( PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"*.*") >= 0 )
    {
      FirstFileW = FindFirstFileW(pszPathOut, &FindFileData);
      if ( FirstFileW != (HANDLE)-1LL )
      {
        while ( (FindFileData.dwFileAttributes & 0x10) != 0 )
        {
          if ( !FindNextFileW(FirstFileW, &FindFileData) )
            goto LABEL_8;
        }
        v2 = 1;
LABEL_8:
        FindClose(FirstFileW);
      }
    }
  }
  return v2;
}
