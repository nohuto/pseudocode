/*
 * XREFs of GetSystemWindowsDirectoryW @ 0x180058FE0
 * Callers:
 *     GetSystemWow64Directory2W @ 0x180058ED0 (GetSystemWow64Directory2W.c)
 *     GetWindowsDirectoryW @ 0x180058F90 (GetWindowsDirectoryW.c)
 *     NlsEventDataDescCreate @ 0x1800B8050 (NlsEventDataDescCreate.c)
 *     GetNTFileName @ 0x1800B84A4 (GetNTFileName.c)
 * Callees:
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

UINT __stdcall GetSystemWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  unsigned __int64 v2; // rdi
  UINT v4; // ebx

  v2 = (unsigned __int16)xmmword_18023DE48;
  v4 = (unsigned __int16)xmmword_18023DE48 >> 1;
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_18023DE48 + 2 )
    return v4 + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_18023DE48 + 1), (unsigned __int16)xmmword_18023DE48);
  lpBuffer[v2 >> 1] = 0;
  return v4;
}
