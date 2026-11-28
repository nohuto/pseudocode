/*
 * XREFs of ReadConsoleInputW @ 0x1800BC990
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x1800089F0 (GetConsoleInput.c)
 */

BOOL __stdcall ReadConsoleInputW(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return GetConsoleInput(hConsoleInput, (__int64)lpBuffer, nLength, lpNumberOfEventsRead, 0, 1);
}
