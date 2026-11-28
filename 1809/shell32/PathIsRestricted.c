/*
 * XREFs of PathIsRestricted @ 0x1804F1D00
 * Callers:
 *     ?_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18025A338 (-_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     SHRestricted @ 0x180042480 (SHRestricted.c)
 */

__int64 __fastcall PathIsRestricted(LPCWSTR pszPath)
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
