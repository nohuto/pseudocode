/*
 * XREFs of GetSystemWindowsDirectoryW @ 0x180067370
 * Callers:
 *     GetSystemWow64Directory2W @ 0x180067250 (GetSystemWow64Directory2W.c)
 *     GetWindowsDirectoryW @ 0x180067320 (GetWindowsDirectoryW.c)
 *     NlsEventDataDescCreate @ 0x1800CDC70 (NlsEventDataDescCreate.c)
 *     GetNTFileName @ 0x1800CE118 (GetNTFileName.c)
 * Callees:
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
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
