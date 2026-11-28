/*
 * XREFs of GetLargestConsoleWindowSize @ 0x180094A00
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800174F4 (ConsoleCallServer.c)
 */

COORD __stdcall GetLargestConsoleWindowSize(HANDLE hConsoleOutput)
{
  NTSTATUS v1; // eax
  ULONG v3; // eax
  _BYTE v4[8]; // [rsp+20h] [rbp-78h] BYREF
  COORD v5; // [rsp+28h] [rbp-70h]

  v1 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v4, 33554443LL, 4);
  if ( v1 < 0 )
  {
    v3 = RtlNtStatusToDosError(v1);
    RtlSetLastWin32Error(v3);
    return 0;
  }
  return v5;
}
