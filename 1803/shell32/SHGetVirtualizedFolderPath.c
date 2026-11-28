/*
 * XREFs of SHGetVirtualizedFolderPath @ 0x1804795AC
 * Callers:
 *     ?_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1801EDCB0 (-_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     SHDoFilesExistForVirtualizedFolder @ 0x1804794D8 (SHDoFilesExistForVirtualizedFolder.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x1804BC6B0 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetVirtualizedFolderPath(LPCWSTR pszPath, char *a2)
{
  HRESULT v4; // ebx
  const WCHAR *NextComponentW; // rax
  WCHAR Dst[264]; // [rsp+20h] [rbp-228h] BYREF

  v4 = -2147024809;
  if ( pszPath && PathIsDirectoryW(pszPath) )
  {
    if ( !ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\VirtualStore", Dst, 0x104u) )
      return (unsigned int)ResultFromKnownLastError();
    NextComponentW = PathFindNextComponentW(pszPath);
    v4 = PathCchAppend(Dst, 0x104uLL, NextComponentW);
    if ( v4 >= 0 )
      return (unsigned int)StringCchCopyW(a2, 260LL, (char *)Dst);
  }
  return (unsigned int)v4;
}
