/*
 * XREFs of GetFileVersionInfoW @ 0x1800199A0
 * Callers:
 *     <none>
 * Callees:
 *     GetFileVersionInfoExW @ 0x18001B290 (GetFileVersionInfoExW.c)
 */

BOOL __stdcall GetFileVersionInfoW(LPCWSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  return GetFileVersionInfoExW(3u, lptstrFilename, dwHandle, dwLen, lpData);
}
