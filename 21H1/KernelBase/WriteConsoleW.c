/*
 * XREFs of WriteConsoleW @ 0x180011500
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServerGeneric @ 0x1800115A8 (ConsoleCallServerGeneric.c)
 */

BOOL __stdcall WriteConsoleW(
        HANDLE hConsoleOutput,
        const void *lpBuffer,
        DWORD nNumberOfCharsToWrite,
        LPDWORD lpNumberOfCharsWritten,
        LPVOID lpReserved)
{
  NTSTATUS v6; // ecx
  DWORD v8; // [rsp+50h] [rbp-38h] BYREF
  const void *v9; // [rsp+58h] [rbp-30h]
  unsigned int v10; // [rsp+68h] [rbp-20h]
  char v11; // [rsp+6Ch] [rbp-1Ch]

  if ( !NtCurrentPeb()->ProcessParameters->ConsoleHandle )
    goto LABEL_8;
  v8 = 2 * nNumberOfCharsToWrite;
  v9 = lpBuffer;
  v11 = 1;
  v6 = ConsoleCallServerGeneric(hConsoleOutput, 8, (__int64)&v8, 1, 0LL, 0);
  if ( v6 >= 0 )
  {
    if ( lpNumberOfCharsWritten )
      *lpNumberOfCharsWritten = v10 >> 1;
  }
  if ( v6 == -1073741811 )
  {
LABEL_8:
    v6 = -1073741816;
  }
  else if ( v6 >= 0 )
  {
    return 1;
  }
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v6);
  return 0;
}
