/*
 * XREFs of WriteConsoleOutputW @ 0x180086250
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleOutputInternal @ 0x180086274 (WriteConsoleOutputInternal.c)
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
  return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, _BYTE))WriteConsoleOutputInternal)(
           (_DWORD)hConsoleOutput,
           (_DWORD)lpBuffer,
           dwBufferSize,
           dwBufferCoord,
           (__int64)lpWriteRegion,
           v6);
}
