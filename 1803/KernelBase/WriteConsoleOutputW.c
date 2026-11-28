/*
 * XREFs of WriteConsoleOutputW @ 0x180078660
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleOutputInternal @ 0x180078680 (WriteConsoleOutputInternal.c)
 */

BOOL __stdcall WriteConsoleOutputW(
        HANDLE hConsoleOutput,
        const CHAR_INFO *lpBuffer,
        COORD dwBufferSize,
        COORD dwBufferCoord,
        PSMALL_RECT lpWriteRegion)
{
  char v6; // [rsp+28h] [rbp-10h]

  v6 = 1;
  return WriteConsoleOutputInternal(hConsoleOutput, lpBuffer, dwBufferSize, dwBufferCoord, lpWriteRegion, v6);
}
