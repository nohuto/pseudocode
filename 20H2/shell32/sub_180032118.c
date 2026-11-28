/*
 * XREFs of sub_180032118 @ 0x180032118
 * Callers:
 *     sub_180031CE4 @ 0x180031CE4 (sub_180031CE4.c)
 *     sub_1800B1AB0 @ 0x1800B1AB0 (sub_1800B1AB0.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180032118(__int64 a1)
{
  unsigned int v1; // edi
  int v3; // ebx
  DWORD FileSystemFlags[4]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR FileSystemNameBuffer[32]; // [rsp+50h] [rbp-268h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-228h] BYREF

  v1 = 0;
  if ( (int)sub_180055790(pszPath, 260LL, a1) >= 0 && PathCchAddBackslash(pszPath, 0x104uLL) >= 0 )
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
