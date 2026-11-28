/*
 * XREFs of GetConsoleWindow @ 0x18007FA50
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18001C538 (ConsoleCallServer.c)
 */

HWND __stdcall GetConsoleWindow()
{
  NTSTATUS v0; // eax
  ULONG v2; // eax
  _BYTE v3[8]; // [rsp+20h] [rbp-68h] BYREF
  HWND v4; // [rsp+28h] [rbp-60h]

  v0 = ConsoleCallServer(0LL, (__int64)v3, 50331679LL, 8);
  if ( v0 >= 0 )
    return v4;
  v2 = RtlNtStatusToDosError(v0);
  RtlSetLastWin32Error(v2);
  return 0LL;
}
