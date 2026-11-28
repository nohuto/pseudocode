/*
 * XREFs of GetSystemWindowsDirectoryW @ 0x180066BB0
 * Callers:
 *     GetSystemWow64Directory2W @ 0x180066A90 (GetSystemWow64Directory2W.c)
 *     GetWindowsDirectoryW @ 0x180066B60 (GetWindowsDirectoryW.c)
 *     NlsEventDataDescCreate @ 0x1800CE190 (NlsEventDataDescCreate.c)
 *     GetNTFileName @ 0x1800CE638 (GetNTFileName.c)
 * Callees:
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 */

UINT __stdcall GetSystemWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  unsigned __int64 v2; // rdi
  UINT v4; // ebx

  v2 = (unsigned __int16)xmmword_18026BC28;
  v4 = (unsigned __int16)xmmword_18026BC28 >> 1;
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_18026BC28 + 2 )
    return v4 + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_18026BC28 + 1), (unsigned __int16)xmmword_18026BC28);
  lpBuffer[v2 >> 1] = 0;
  return v4;
}
