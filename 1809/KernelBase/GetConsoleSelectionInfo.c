/*
 * XREFs of GetConsoleSelectionInfo @ 0x1800F5790
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x18001C538 (ConsoleCallServer.c)
 */

BOOL __stdcall GetConsoleSelectionInfo(PCONSOLE_SELECTION_INFO lpConsoleSelectionInfo)
{
  NTSTATUS v2; // eax
  BOOL result; // eax
  ULONG v4; // eax
  _BYTE v5[8]; // [rsp+20h] [rbp-68h] BYREF
  _CONSOLE_SELECTION_INFO v6; // [rsp+28h] [rbp-60h]

  v2 = ConsoleCallServer(0LL, (__int64)v5, 50331688LL, 16);
  if ( v2 < 0 )
  {
    v4 = RtlNtStatusToDosError(v2);
    RtlSetLastWin32Error(v4);
    return 0;
  }
  else
  {
    result = 1;
    *lpConsoleSelectionInfo = v6;
  }
  return result;
}
