/*
 * XREFs of ReadFile @ 0x180112D98
 * Callers:
 *     sub_180565540 @ 0x180565540 (sub_180565540.c)
 *     sub_180565A00 @ 0x180565A00 (sub_180565A00.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReadFile(
        HANDLE hFile,
        LPVOID lpBuffer,
        DWORD nNumberOfBytesToRead,
        LPDWORD lpNumberOfBytesRead,
        LPOVERLAPPED lpOverlapped)
{
  return __imp_ReadFile(hFile, lpBuffer, nNumberOfBytesToRead, lpNumberOfBytesRead, lpOverlapped);
}
