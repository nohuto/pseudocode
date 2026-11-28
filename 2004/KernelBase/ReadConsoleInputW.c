/*
 * XREFs of ReadConsoleInputW @ 0x1800FD440
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x1800110E4 (GetConsoleInput.c)
 */

BOOL __stdcall ReadConsoleInputW(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return GetConsoleInput(hConsoleInput, (__int64)lpBuffer, nLength, lpNumberOfEventsRead, 0, 1);
}
