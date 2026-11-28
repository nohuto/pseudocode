/*
 * XREFs of sub_180276CC0 @ 0x180276CC0
 * Callers:
 *     sub_18033F4DC @ 0x18033F4DC (sub_18033F4DC.c)
 *     sub_18033FC20 @ 0x18033FC20 (sub_18033FC20.c)
 *     sub_18036AE18 @ 0x18036AE18 (sub_18036AE18.c)
 *     sub_180378720 @ 0x180378720 (sub_180378720.c)
 *     sub_180448360 @ 0x180448360 (sub_180448360.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18023A924 @ 0x18023A924 (sub_18023A924.c)
 */

__int64 __fastcall sub_180276CC0(const WCHAR *a1, WCHAR *a2, DWORD a3)
{
  BOOL VolumeInformationW; // eax
  DWORD FileSystemFlags[4]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-238h] BYREF

  FileSystemFlags[0] = 0;
  if ( !(unsigned int)sub_18023A924(a1, pszPath) )
  {
    sub_180055790(pszPath, 261LL, (__int64)a1);
    PathStripToRootW(pszPath);
  }
  if ( PathCchAddBackslash(pszPath, 0x105uLL) < 0 )
    return FileSystemFlags[0];
  if ( a2 )
    *a2 = 0;
  VolumeInformationW = GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, FileSystemFlags, a2, a3);
  return VolumeInformationW ? FileSystemFlags[0] : 0;
}
