/*
 * XREFs of ExpungeConsoleCommandHistoryInternal @ 0x1800F1090
 * Callers:
 *     ExpungeConsoleCommandHistoryA @ 0x1800F1080 (ExpungeConsoleCommandHistoryA.c)
 *     ExpungeConsoleCommandHistoryW @ 0x1800F1110 (ExpungeConsoleCommandHistoryW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180013DE8 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x1800F1974 (GetExeName.c)
 */

void __fastcall ExpungeConsoleCommandHistoryInternal(__int64 a1, char a2)
{
  unsigned __int16 ExeName; // ax
  int v3; // [rsp+40h] [rbp-78h] BYREF
  __int64 v4; // [rsp+48h] [rbp-70h]
  _BYTE v5[104]; // [rsp+50h] [rbp-68h] BYREF

  v5[8] = a2;
  v4 = a1;
  ExeName = GetExeName(a1);
  v3 = ExeName;
  if ( ExeName )
    ConsoleCallServerWithBuffers(0LL, (__int64)v5, 50331672LL, 1, (__int64)&v3, 1, 0LL, 0);
  else
    RtlSetLastWin32Error(0x57u);
}
