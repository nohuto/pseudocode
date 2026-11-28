/*
 * XREFs of GetNumberOfConsoleMouseButtons @ 0x1800F3930
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x180014A44 (ConsoleCallServer.c)
 */

BOOL __stdcall GetNumberOfConsoleMouseButtons(LPDWORD lpNumberOfMouseButtons)
{
  NTSTATUS v2; // eax
  ULONG v4; // eax
  _BYTE v5[8]; // [rsp+20h] [rbp-68h] BYREF
  DWORD v6; // [rsp+28h] [rbp-60h]

  v2 = ConsoleCallServer(0LL, (__int64)v5, 50331649LL, 4);
  if ( v2 < 0 )
  {
    v4 = RtlNtStatusToDosError(v2);
    RtlSetLastWin32Error(v4);
    return 0;
  }
  else
  {
    *lpNumberOfMouseButtons = v6;
    return 1;
  }
}
