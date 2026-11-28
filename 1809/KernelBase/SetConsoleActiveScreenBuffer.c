/*
 * XREFs of SetConsoleActiveScreenBuffer @ 0x1800F59E0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18001C538 (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleActiveScreenBuffer(HANDLE hConsoleOutput)
{
  NTSTATUS v1; // eax
  BOOL v2; // ebx
  ULONG v3; // eax
  _BYTE v5[120]; // [rsp+20h] [rbp-78h] BYREF

  v1 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v5, 33554434LL, 0);
  v2 = 0;
  if ( v1 >= 0 )
    return 1;
  v3 = RtlNtStatusToDosError(v1);
  RtlSetLastWin32Error(v3);
  return v2;
}
