/*
 * XREFs of WriteConsoleInputW @ 0x1800F3410
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleInputInternal @ 0x1800F335C (WriteConsoleInputInternal.c)
 */

BOOL __stdcall WriteConsoleInputW(
        HANDLE hConsoleInput,
        const INPUT_RECORD *lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsWritten)
{
  return WriteConsoleInputInternal((__int64)hConsoleInput, (__int64)lpBuffer, nLength, lpNumberOfEventsWritten, 1);
}
