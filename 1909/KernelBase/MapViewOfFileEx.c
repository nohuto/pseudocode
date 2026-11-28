/*
 * XREFs of MapViewOfFileEx @ 0x180068D60
 * Callers:
 *     <none>
 * Callees:
 *     MapViewOfFileExNuma @ 0x180068D90 (MapViewOfFileExNuma.c)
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
