/*
 * XREFs of SetConsoleTitleInternal @ 0x18007F4D8
 * Callers:
 *     SetConsoleTitleW @ 0x18007F490 (SetConsoleTitleW.c)
 *     SetConsoleTitleA @ 0x1800FC3E0 (SetConsoleTitleA.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180011188 (ConsoleCallServerWithBuffers.c)
 */

__int64 __fastcall SetConsoleTitleInternal(__int64 a1, int a2, char a3)
{
  NTSTATUS v3; // eax
  int v5; // [rsp+40h] [rbp-88h] BYREF
  __int64 v6; // [rsp+48h] [rbp-80h]
  _BYTE v7[120]; // [rsp+50h] [rbp-78h] BYREF

  v6 = a1;
  v7[8] = a3;
  v5 = a2;
  v3 = ConsoleCallServerWithBuffers(0LL, (__int64)v7, 33554453LL, 1, (__int64)&v5, 1, 0LL, 0);
  if ( v3 >= 0 )
    return 1LL;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
  return 0LL;
}
