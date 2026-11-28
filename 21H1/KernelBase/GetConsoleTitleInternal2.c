/*
 * XREFs of GetConsoleTitleInternal2 @ 0x1800FC164
 * Callers:
 *     GetConsoleOriginalTitleA @ 0x1800FC110 (GetConsoleOriginalTitleA.c)
 *     GetConsoleOriginalTitleW @ 0x1800FC130 (GetConsoleOriginalTitleW.c)
 *     GetConsoleTitleA @ 0x1800FC150 (GetConsoleTitleA.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800110C8 (ConsoleCallServerWithBuffers.c)
 */

__int64 __fastcall GetConsoleTitleInternal2(__int64 a1, int a2, char a3, char a4)
{
  NTSTATUS v5; // eax
  int v6; // [rsp+40h] [rbp-88h] BYREF
  __int64 v7; // [rsp+48h] [rbp-80h]
  _BYTE v8[8]; // [rsp+50h] [rbp-78h] BYREF
  unsigned int v9; // [rsp+58h] [rbp-70h]
  char v10; // [rsp+5Ch] [rbp-6Ch]
  char v11; // [rsp+5Dh] [rbp-6Bh]

  if ( !a2 )
    return 0LL;
  v10 = a3;
  v11 = a4;
  v7 = a1;
  v6 = a2;
  v5 = ConsoleCallServerWithBuffers(0LL, (__int64)v8, 33554452LL, 8, 0LL, 0, (__int64)&v6, 1);
  if ( v5 < 0 )
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v5);
    return 0LL;
  }
  return v9;
}
