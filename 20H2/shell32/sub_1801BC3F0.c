/*
 * XREFs of sub_1801BC3F0 @ 0x1801BC3F0
 * Callers:
 *     sub_180213434 @ 0x180213434 (sub_180213434.c)
 *     sub_180518234 @ 0x180518234 (sub_180518234.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801BC3F0(const WCHAR *a1)
{
  unsigned int DriveNumberW; // eax
  unsigned int v2; // ebx
  WCHAR RootPathName; // [rsp+20h] [rbp-18h] BYREF

  DriveNumberW = PathGetDriveNumberW(a1);
  v2 = 0;
  if ( DriveNumberW != -1 && api_ms_win_shcore_path_l1_1_0_172(&RootPathName, DriveNumberW) )
    return GetDriveTypeW(&RootPathName) == 3;
  return v2;
}
