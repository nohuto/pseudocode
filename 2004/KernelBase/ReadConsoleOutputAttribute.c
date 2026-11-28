/*
 * XREFs of ReadConsoleOutputAttribute @ 0x1800FD4A0
 * Callers:
 *     <none>
 * Callees:
 *     ReadConsoleOutputString @ 0x1800FD540 (ReadConsoleOutputString.c)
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
