/*
 * XREFs of MapViewOfFile @ 0x18006BD70
 * Callers:
 *     <none>
 * Callees:
 *     MapViewOfFileExNuma @ 0x18006BDA0 (MapViewOfFileExNuma.c)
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
