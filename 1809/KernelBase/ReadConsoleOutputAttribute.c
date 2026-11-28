/*
 * XREFs of ReadConsoleOutputAttribute @ 0x1800F5100
 * Callers:
 *     <none>
 * Callees:
 *     ReadConsoleOutputString @ 0x1800F51A0 (ReadConsoleOutputString.c)
 */

BOOL __stdcall ReadConsoleOutputAttribute(
        HANDLE hConsoleOutput,
        LPWORD lpAttribute,
        DWORD nLength,
        COORD dwReadCoord,
        LPDWORD lpNumberOfAttrsRead)
{
  return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int64))ReadConsoleOutputString)(
           (_DWORD)hConsoleOutput,
           (_DWORD)lpAttribute,
           nLength,
           2,
           3,
           dwReadCoord,
           (__int64)lpNumberOfAttrsRead);
}
