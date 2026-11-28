/*
 * XREFs of WriteFile @ 0x180112D74
 * Callers:
 *     sub_180565D80 @ 0x180565D80 (sub_180565D80.c)
 *     sub_180565E34 @ 0x180565E34 (sub_180565E34.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall WriteFile(
        HANDLE hFile,
        LPCVOID lpBuffer,
        DWORD nNumberOfBytesToWrite,
        LPDWORD lpNumberOfBytesWritten,
        LPOVERLAPPED lpOverlapped)
{
  return __imp_WriteFile(hFile, lpBuffer, nNumberOfBytesToWrite, lpNumberOfBytesWritten, lpOverlapped);
}
