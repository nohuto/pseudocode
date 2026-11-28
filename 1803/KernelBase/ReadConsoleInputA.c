/*
 * XREFs of ReadConsoleInputA @ 0x1800BC910
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x1800089F0 (GetConsoleInput.c)
 */

BOOL __stdcall ReadConsoleInputA(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return GetConsoleInput(hConsoleInput, (__int64)lpBuffer, nLength, lpNumberOfEventsRead, 0, 0);
}
