/*
 * XREFs of GetConsoleProcessList @ 0x1800FDAA0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180011188 (ConsoleCallServerWithBuffers.c)
 */

DWORD __stdcall GetConsoleProcessList(LPDWORD lpdwProcessList, DWORD dwProcessCount)
{
  int v2; // eax
  NTSTATUS v3; // ecx
  ULONG v5; // eax
  DWORD v6; // [rsp+40h] [rbp-78h] BYREF
  LPDWORD v7; // [rsp+48h] [rbp-70h]
  _BYTE v8[8]; // [rsp+50h] [rbp-68h] BYREF
  DWORD v9; // [rsp+58h] [rbp-60h]

  if ( dwProcessCount && lpdwProcessList )
  {
    v6 = 4 * dwProcessCount;
    v7 = lpdwProcessList;
    v2 = ConsoleCallServerWithBuffers(0LL, (__int64)v8, 50331689LL, 4, 0LL, 0, (__int64)&v6, 1);
    if ( v2 >= 0 )
      return v9;
    v3 = v2;
  }
  else
  {
    v3 = -1073741811;
  }
  v5 = RtlNtStatusToDosError(v3);
  RtlSetLastWin32Error(v5);
  return 0;
}
