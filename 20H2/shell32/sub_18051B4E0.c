/*
 * XREFs of sub_18051B4E0 @ 0x18051B4E0
 * Callers:
 *     sub_180289AA8 @ 0x180289AA8 (sub_180289AA8.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 */

__int64 __fastcall sub_18051B4E0(LPCWSTR pszPath)
{
  unsigned int v2; // ebx
  DWORD v3; // edi
  unsigned int DriveNumberW; // eax

  v2 = 0;
  v3 = SHRestricted(REST_NOVIEWONDRIVE);
  if ( v3 )
  {
    DriveNumberW = PathGetDriveNumberW(pszPath);
    if ( DriveNumberW != -1 )
      return _bittest((const int *)&v3, DriveNumberW);
  }
  return v2;
}
