/*
 * XREFs of FillConsoleOutputCharacterW @ 0x1800BC8B0
 * Callers:
 *     <none>
 * Callees:
 *     FillConsoleOutput @ 0x1800BC7D8 (FillConsoleOutput.c)
 */

BOOL __stdcall FillConsoleOutputCharacterW(
        HANDLE hConsoleOutput,
        WCHAR cCharacter,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfCharsWritten)
{
  return FillConsoleOutput(
           (__int64)hConsoleOutput,
           cCharacter,
           nLength,
           2,
           *(_DWORD *)&dwWriteCoord,
           lpNumberOfCharsWritten);
}
