/*
 * XREFs of ReadConsoleW @ 0x1801209E0
 * Callers:
 *     <none>
 * Callees:
 *     ReadConsoleInternal @ 0x1801207E8 (ReadConsoleInternal.c)
 */

BOOL __stdcall ReadConsoleW(
        HANDLE hConsoleInput,
        LPVOID lpBuffer,
        DWORD nNumberOfCharsToRead,
        LPDWORD lpNumberOfCharsRead,
        PCONSOLE_READCONSOLE_CONTROL pInputControl)
{
  NTSTATUS ConsoleInternal; // eax
  NTSTATUS v6; // ebx
  BOOL result; // eax

  ConsoleInternal = ReadConsoleInternal(
                      hConsoleInput,
                      (__int64)lpBuffer,
                      nNumberOfCharsToRead,
                      (int *)lpNumberOfCharsRead,
                      pInputControl,
                      1);
  v6 = ConsoleInternal;
  result = 1;
  if ( ConsoleInternal < 0 )
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(ConsoleInternal);
    if ( v6 != -1073741536 )
      return 0;
  }
  return result;
}
