/*
 * XREFs of GetConsoleFontSize @ 0x1800F30C0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x180014A34 (ConsoleCallServer.c)
 */

COORD __stdcall GetConsoleFontSize(HANDLE hConsoleOutput, DWORD nFont)
{
  NTSTATUS v2; // eax
  ULONG v3; // eax
  _BYTE v5[8]; // [rsp+20h] [rbp-68h] BYREF
  DWORD v6; // [rsp+28h] [rbp-60h]
  COORD v7; // [rsp+2Ch] [rbp-5Ch]

  v6 = nFont;
  v2 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v5, 50331651LL, 8);
  if ( v2 < 0 )
  {
    v3 = RtlNtStatusToDosError(v2);
    RtlSetLastWin32Error(v3);
    return 0;
  }
  return v7;
}
