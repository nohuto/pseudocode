/*
 * XREFs of SetConsoleScreenBufferSize @ 0x180120620
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800174F4 (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleScreenBufferSize(HANDLE hConsoleOutput, COORD dwSize)
{
  NTSTATUS v2; // eax
  BOOL v3; // ebx
  ULONG v4; // eax
  _BYTE v6[8]; // [rsp+20h] [rbp-78h] BYREF
  COORD v7; // [rsp+28h] [rbp-70h]

  v7 = dwSize;
  v2 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v6, 33554441LL, 4);
  v3 = 0;
  if ( v2 >= 0 )
    return 1;
  v4 = RtlNtStatusToDosError(v2);
  RtlSetLastWin32Error(v4);
  return v3;
}
