/*
 * XREFs of FlushConsoleInputBuffer @ 0x180082230
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x180014A44 (ConsoleCallServer.c)
 */

BOOL __stdcall FlushConsoleInputBuffer(HANDLE hConsoleInput)
{
  NTSTATUS v1; // eax
  BOOL v2; // ebx
  ULONG v4; // eax
  _BYTE v5[120]; // [rsp+20h] [rbp-78h] BYREF

  v1 = ConsoleCallServer((__int64)hConsoleInput, (__int64)v5, 33554435LL, 0);
  v2 = 0;
  if ( v1 >= 0 )
    return 1;
  v4 = RtlNtStatusToDosError(v1);
  RtlSetLastWin32Error(v4);
  return v2;
}
