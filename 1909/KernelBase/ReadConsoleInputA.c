/*
 * XREFs of ReadConsoleInputA @ 0x1800F2AD0
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x180013D44 (GetConsoleInput.c)
 */

BOOL __stdcall ReadConsoleInputA(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return GetConsoleInput(hConsoleInput, (__int64)lpBuffer, nLength, lpNumberOfEventsRead, 0, 0);
}
