/*
 * XREFs of FillConsoleOutputCharacterA @ 0x18011F860
 * Callers:
 *     <none>
 * Callees:
 *     FillConsoleOutput @ 0x18011F7A8 (FillConsoleOutput.c)
 */

BOOL __stdcall FillConsoleOutputCharacterA(
        HANDLE hConsoleOutput,
        CHAR cCharacter,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfCharsWritten)
{
  return FillConsoleOutput(
           (__int64)hConsoleOutput,
           cCharacter,
           nLength,
           1,
           *(_DWORD *)&dwWriteCoord,
           lpNumberOfCharsWritten);
}
