/*
 * XREFs of GetConsoleAliasExesInternal @ 0x1800F1170
 * Callers:
 *     GetConsoleAliasExesA @ 0x1800F1160 (GetConsoleAliasExesA.c)
 *     GetConsoleAliasExesW @ 0x1800F1270 (GetConsoleAliasExesW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180013DE8 (ConsoleCallServerWithBuffers.c)
 */

__int64 __fastcall GetConsoleAliasExesInternal(__int64 a1, int a2, char a3)
{
  NTSTATUS v3; // eax
  ULONG v5; // eax
  int v6; // [rsp+40h] [rbp-78h] BYREF
  __int64 v7; // [rsp+48h] [rbp-70h]
  _BYTE v8[8]; // [rsp+50h] [rbp-68h] BYREF
  unsigned int v9; // [rsp+58h] [rbp-60h]
  char v10; // [rsp+5Ch] [rbp-5Ch]

  v10 = a3;
  v7 = a1;
  v6 = a2;
  v3 = ConsoleCallServerWithBuffers(0LL, (__int64)v8, 50331671LL, 8, 0LL, 0, (__int64)&v6, 1);
  if ( v3 >= 0 )
    return v9;
  v5 = RtlNtStatusToDosError(v3);
  RtlSetLastWin32Error(v5);
  return 0LL;
}
