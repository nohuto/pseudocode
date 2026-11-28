/*
 * XREFs of MapViewOfFileEx @ 0x180063AE0
 * Callers:
 *     <none>
 * Callees:
 *     MapViewOfFileExNuma @ 0x180063B40 (MapViewOfFileExNuma.c)
 */

LPVOID __stdcall MapViewOfFileEx(
        HANDLE hFileMappingObject,
        DWORD dwDesiredAccess,
        DWORD dwFileOffsetHigh,
        DWORD dwFileOffsetLow,
        SIZE_T dwNumberOfBytesToMap,
        LPVOID lpBaseAddress)
{
  return MapViewOfFileExNuma(
           hFileMappingObject,
           dwDesiredAccess,
           dwFileOffsetHigh,
           dwFileOffsetLow,
           dwNumberOfBytesToMap,
           lpBaseAddress,
           0xFFFFFFFF);
}
