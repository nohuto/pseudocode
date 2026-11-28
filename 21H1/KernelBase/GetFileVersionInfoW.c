/*
 * XREFs of GetFileVersionInfoW @ 0x180013000
 * Callers:
 *     <none>
 * Callees:
 *     GetFileVersionInfoExW @ 0x1800168C0 (GetFileVersionInfoExW.c)
 */

BOOL __stdcall GetFileVersionInfoW(LPCWSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  return GetFileVersionInfoExW(3u, lptstrFilename, dwHandle, dwLen, lpData);
}
