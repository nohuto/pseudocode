/*
 * XREFs of WriteConsoleOutputA @ 0x1800F3430
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleOutputInternal @ 0x1800867A4 (WriteConsoleOutputInternal.c)
 */

BOOL __stdcall WriteConsoleOutputA(
        HANDLE hConsoleOutput,
        const CHAR_INFO *lpBuffer,
        COORD dwBufferSize,
        COORD dwBufferCoord,
        PSMALL_RECT lpWriteRegion)
{
  int v6; // [rsp+28h] [rbp-10h]

  LOBYTE(v6) = 0;
  return WriteConsoleOutputInternal(
           (__int64)hConsoleOutput,
           (void *)lpBuffer,
           *(_DWORD *)&dwBufferSize,
           *(_DWORD *)&dwBufferCoord,
           (__int16 *)lpWriteRegion,
           v6);
}
