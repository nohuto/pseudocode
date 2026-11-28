/*
 * XREFs of GetSystemWindowsDirectoryW @ 0x180006300
 * Callers:
 *     GetSystemWow64Directory2W @ 0x1800061E0 (GetSystemWow64Directory2W.c)
 *     GetWindowsDirectoryW @ 0x1800062B0 (GetWindowsDirectoryW.c)
 *     GetNTFileName @ 0x1800D562C (GetNTFileName.c)
 * Callees:
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
 */

UINT __stdcall GetSystemWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  unsigned __int64 v2; // rdi
  UINT v4; // ebx

  v2 = (unsigned __int16)xmmword_18028BC88;
  v4 = (unsigned __int16)xmmword_18028BC88 >> 1;
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_18028BC88 + 2 )
    return v4 + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_18028BC88 + 1), (unsigned __int16)xmmword_18028BC88);
  lpBuffer[v2 >> 1] = 0;
  return v4;
}
