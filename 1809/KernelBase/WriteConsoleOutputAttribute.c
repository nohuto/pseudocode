/*
 * XREFs of WriteConsoleOutputAttribute @ 0x1800F53A0
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleOutputString @ 0x1800F5440 (WriteConsoleOutputString.c)
 */

BOOL __stdcall WriteConsoleOutputAttribute(
        HANDLE hConsoleOutput,
        const WORD *lpAttribute,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfAttrsWritten)
{
  return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int64))WriteConsoleOutputString)(
           (_DWORD)hConsoleOutput,
           (_DWORD)lpAttribute,
           nLength,
           2,
           3,
           dwWriteCoord,
           (__int64)lpNumberOfAttrsWritten);
}
