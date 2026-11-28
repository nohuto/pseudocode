/*
 * XREFs of FillConsoleOutputAttribute @ 0x1800F2A10
 * Callers:
 *     <none>
 * Callees:
 *     FillConsoleOutput @ 0x1800F2988 (FillConsoleOutput.c)
 */

BOOL __stdcall FillConsoleOutputAttribute(
        HANDLE hConsoleOutput,
        WORD wAttribute,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfAttrsWritten)
{
  return FillConsoleOutput(
           (__int64)hConsoleOutput,
           wAttribute,
           nLength,
           3,
           *(_DWORD *)&dwWriteCoord,
           lpNumberOfAttrsWritten);
}
