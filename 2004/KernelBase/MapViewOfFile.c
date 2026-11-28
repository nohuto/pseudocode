/*
 * XREFs of MapViewOfFile @ 0x1800645F0
 * Callers:
 *     <none>
 * Callees:
 *     MapViewOfFileExNuma @ 0x180064620 (MapViewOfFileExNuma.c)
 */

LPVOID __stdcall MapViewOfFile(
        HANDLE hFileMappingObject,
        DWORD dwDesiredAccess,
        DWORD dwFileOffsetHigh,
        DWORD dwFileOffsetLow,
        SIZE_T dwNumberOfBytesToMap)
{
  return MapViewOfFileExNuma(
           hFileMappingObject,
           dwDesiredAccess,
           dwFileOffsetHigh,
           dwFileOffsetLow,
           dwNumberOfBytesToMap,
           0LL,
           0xFFFFFFFF);
}
