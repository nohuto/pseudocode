/*
 * XREFs of GetVolumePathNameW @ 0x1800288A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetVolumePathNameW(LPCWSTR lpszFileName, LPWSTR lpszVolumePathName, DWORD cchBufferLength)
{
  return GetVolumePathNameInternalW(0LL, lpszFileName, lpszVolumePathName, cchBufferLength);
}
