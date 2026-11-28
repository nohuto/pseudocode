/*
 * XREFs of SetConsoleCursorPosition @ 0x180012EF0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x180014A34 (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleCursorPosition(HANDLE hConsoleOutput, COORD dwCursorPosition)
{
  NTSTATUS v2; // eax
  BOOL v3; // ebx
  ULONG v5; // eax
  _BYTE v6[8]; // [rsp+20h] [rbp-78h] BYREF
  COORD v7; // [rsp+28h] [rbp-70h]

  v7 = dwCursorPosition;
  v2 = ConsoleCallServer(hConsoleOutput, v6, 33554442LL, 4LL);
  v3 = 0;
  if ( v2 >= 0 )
    return 1;
  v5 = RtlNtStatusToDosError(v2);
  RtlSetLastWin32Error(v5);
  return v3;
}
