/*
 * XREFs of ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z @ 0x180436AC8
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x180435ED4 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 * Callees:
 *     SHGetFileInfoW @ 0x18006F12C (SHGetFileInfoW.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     CountFiles @ 0x180217EA8 (CountFiles.c)
 *     PathCleanupSpec @ 0x1802398A8 (PathCleanupSpec.c)
 */

const unsigned __int16 *__fastcall _RootSpecialCasePath(
        WCHAR *pszPathIn,
        PWSTR pszPathOut,
        __int64 a3,
        unsigned __int16 *a4)
{
  const WCHAR *v6; // rbx
  UINT v7; // r9d
  __int64 v8; // rax
  __int64 v9; // rcx
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2E8h] BYREF

  v6 = pszPathIn;
  if ( (unsigned int)CountFiles(pszPathIn) == 1
    && PathIsRootW(v6)
    && SHGetFileInfoW(v6, 0, &psfi, v7, 0x200u)
    && PathCleanupSpec(a4, psfi.szDisplayName) >= 0 )
  {
    PathCchAppend(a4, 0x105uLL, psfi.szDisplayName);
    PathCchCombine(pszPathOut, 0x104uLL, v6, L"*.*");
    v8 = -1LL;
    do
      ++v8;
    while ( pszPathOut[v8] );
    v9 = (unsigned int)(v8 + 1);
    if ( (unsigned int)v9 < 0x104 )
      pszPathOut[v9] = 0;
    return pszPathOut;
  }
  return v6;
}
