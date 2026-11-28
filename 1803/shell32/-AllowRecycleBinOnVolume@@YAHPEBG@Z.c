/*
 * XREFs of ?AllowRecycleBinOnVolume@@YAHPEBG@Z @ 0x180062630
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180062484 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x18030835C (-_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     SHRestricted @ 0x18003B9C0 (SHRestricted.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall AllowRecycleBinOnVolume(char *a1)
{
  unsigned int v1; // edi
  int v3; // ebx
  DWORD FileSystemFlags[4]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR FileSystemNameBuffer[32]; // [rsp+50h] [rbp-268h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)StringCchCopyW((char *)pszPath, 260LL, a1) >= 0 && PathCchAddBackslash(pszPath, 0x104uLL) >= 0 )
  {
    if ( GetDriveTypeW(pszPath) == 3 )
    {
      if ( GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, FileSystemFlags, FileSystemNameBuffer, 0x20u)
        && StrCmpICW(FileSystemNameBuffer, L"RAW") )
      {
        return (FileSystemFlags[0] & 0x80000) == 0;
      }
    }
    else
    {
      v3 = 1 << PathGetDriveNumberW(pszPath);
      return (SHRestricted(REST_ALLOWBITBUCKDRIVES) & v3) != 0;
    }
  }
  return v1;
}
