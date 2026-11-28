/*
 * XREFs of IsFixedDrive @ 0x180198FD0
 * Callers:
 *     ?PathConvertToUNC@@YAJPEBGPEAPEAG@Z @ 0x1801EC1F0 (-PathConvertToUNC@@YAJPEBGPEAPEAG@Z.c)
 *     SHIsTimewarpEnabledForPath @ 0x1804EE9B8 (SHIsTimewarpEnabledForPath.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall IsFixedDrive(const WCHAR *a1)
{
  int DriveNumberW; // eax
  unsigned int v2; // ebx
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  DriveNumberW = PathGetDriveNumberW(a1);
  v2 = 0;
  if ( DriveNumberW != -1 && PathBuildRootW(&pszRoot, DriveNumberW) )
    return GetDriveTypeW(&pszRoot) == 3;
  return v2;
}
