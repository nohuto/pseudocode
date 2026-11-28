/*
 * XREFs of SetConsoleTextAttribute @ 0x180077860
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x180008B20 (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleTextAttribute(HANDLE hConsoleOutput, WORD wAttributes)
{
  NTSTATUS v2; // eax
  BOOL v3; // ebx
  ULONG v5; // eax
  _BYTE v6[8]; // [rsp+20h] [rbp-78h] BYREF
  WORD v7; // [rsp+28h] [rbp-70h]

  v7 = wAttributes;
  v2 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v6, 33554445LL, 2);
  v3 = 0;
  if ( v2 >= 0 )
    return 1;
  v5 = RtlNtStatusToDosError(v2);
  RtlSetLastWin32Error(v5);
  return v3;
}
