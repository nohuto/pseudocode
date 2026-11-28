/*
 * XREFs of GetConsoleTitleW @ 0x180014A90
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServerGeneric @ 0x180014C94 (ConsoleCallServerGeneric.c)
 */

DWORD __stdcall GetConsoleTitleW(LPWSTR lpConsoleTitle, DWORD nSize)
{
  DWORD v4; // ebx
  NTSTATUS v5; // eax
  int v6; // ebp
  __int64 v8[3]; // [rsp+50h] [rbp-88h] BYREF
  DWORD v9; // [rsp+68h] [rbp-70h]
  __int16 v10; // [rsp+6Ch] [rbp-6Ch]

  v4 = 0;
  if ( 2 * nSize )
  {
    v10 = 1;
    v8[1] = (__int64)lpConsoleTitle;
    LODWORD(v8[0]) = 2 * nSize;
    v5 = ConsoleCallServerGeneric(NtCurrentPeb()->ProcessParameters->ConsoleHandle, 8, 0LL, 0, (__int64)v8, 1);
    v6 = v5;
    if ( v5 < 0 )
      RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v5);
    else
      v4 = v9;
    if ( v6 < 0 )
      return 0;
  }
  if ( v4 >= nSize )
  {
    if ( nSize )
      lpConsoleTitle[nSize - 1] = 0;
  }
  else
  {
    lpConsoleTitle[v4] = 0;
  }
  return v4;
}
