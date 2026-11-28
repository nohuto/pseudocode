/*
 * XREFs of WriteConsoleInputA @ 0x1800F2D20
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleInputInternal @ 0x1800F2D3C (WriteConsoleInputInternal.c)
 */

BOOL __stdcall WriteConsoleInputA(
        HANDLE hConsoleInput,
        const INPUT_RECORD *lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsWritten)
{
  return WriteConsoleInputInternal((_DWORD)hConsoleInput, (_DWORD)lpBuffer, nLength, (_DWORD)lpNumberOfEventsWritten, 0);
}
