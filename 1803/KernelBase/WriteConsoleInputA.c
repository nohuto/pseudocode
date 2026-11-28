/*
 * XREFs of WriteConsoleInputA @ 0x1800BCB40
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleInputInternal @ 0x1800BCB54 (WriteConsoleInputInternal.c)
 */

BOOL __stdcall WriteConsoleInputA(
        HANDLE hConsoleInput,
        const INPUT_RECORD *lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsWritten)
{
  return WriteConsoleInputInternal((_DWORD)hConsoleInput, (_DWORD)lpBuffer, nLength, (_DWORD)lpNumberOfEventsWritten, 0);
}
