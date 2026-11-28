/*
 * XREFs of GetConsoleWindow @ 0x180012E00
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x180014A34 (ConsoleCallServer.c)
 */

HWND __stdcall GetConsoleWindow()
{
  NTSTATUS v0; // eax
  ULONG v2; // eax
  _BYTE v3[8]; // [rsp+20h] [rbp-68h] BYREF
  HWND v4; // [rsp+28h] [rbp-60h]

  v0 = ConsoleCallServer(0LL, v3, 50331679LL, 8LL);
  if ( v0 >= 0 )
    return v4;
  v2 = RtlNtStatusToDosError(v0);
  RtlSetLastWin32Error(v2);
  return 0LL;
}
