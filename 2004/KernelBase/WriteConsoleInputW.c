/*
 * XREFs of WriteConsoleInputW @ 0x1800FD6F0
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleInputInternal @ 0x1800FD63C (WriteConsoleInputInternal.c)
 */

BOOL __stdcall WriteConsoleInputW(
        HANDLE hConsoleInput,
        const INPUT_RECORD *lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsWritten)
{
  return WriteConsoleInputInternal((__int64)hConsoleInput, (__int64)lpBuffer, nLength, lpNumberOfEventsWritten, 1);
}
