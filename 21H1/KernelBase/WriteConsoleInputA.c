/*
 * XREFs of WriteConsoleInputA @ 0x1800FD5C0
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleInputInternal @ 0x1800FD5DC (WriteConsoleInputInternal.c)
 */

BOOL __stdcall WriteConsoleInputA(
        HANDLE hConsoleInput,
        const INPUT_RECORD *lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsWritten)
{
  return WriteConsoleInputInternal((_DWORD)hConsoleInput, (_DWORD)lpBuffer, nLength, (_DWORD)lpNumberOfEventsWritten, 0);
}
