/*
 * XREFs of SHGetDriveMedia @ 0x180105610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetDriveMedia(PCWSTR pszDrive, DWORD *pdwMediaContent)
{
  *pdwMediaContent = 64;
  return -2147024769;
}
