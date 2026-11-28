/*
 * XREFs of GetSystemWindowsDirectoryW @ 0x18005D980
 * Callers:
 *     GetSystemWow64Directory2W @ 0x18005D860 (GetSystemWow64Directory2W.c)
 *     GetWindowsDirectoryW @ 0x18005D930 (GetWindowsDirectoryW.c)
 *     NlsEventDataDescCreate @ 0x1800CF4A0 (NlsEventDataDescCreate.c)
 *     GetNTFileName @ 0x1800CF948 (GetNTFileName.c)
 * Callees:
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 */

UINT __stdcall GetSystemWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  unsigned __int64 v2; // rdi
  UINT v4; // ebx

  v2 = (unsigned __int16)xmmword_180266EA8;
  v4 = (unsigned __int16)xmmword_180266EA8 >> 1;
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_180266EA8 + 2 )
    return v4 + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_180266EA8 + 1), (unsigned __int16)xmmword_180266EA8);
  lpBuffer[v2 >> 1] = 0;
  return v4;
}
