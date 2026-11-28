/*
 * XREFs of GetVolumePathNameW @ 0x180069F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetVolumePathNameW(LPCWSTR lpszFileName, LPWSTR lpszVolumePathName, DWORD cchBufferLength)
{
  return GetVolumePathNameInternalW(0, lpszFileName, lpszVolumePathName, cchBufferLength);
}
