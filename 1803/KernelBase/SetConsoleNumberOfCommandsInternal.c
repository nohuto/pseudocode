/*
 * XREFs of SetConsoleNumberOfCommandsInternal @ 0x1800BC0F8
 * Callers:
 *     SetConsoleNumberOfCommandsA @ 0x1800BC0F0 (SetConsoleNumberOfCommandsA.c)
 *     SetConsoleNumberOfCommandsW @ 0x1800BC190 (SetConsoleNumberOfCommandsW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180008A8C (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x1800BC040 (GetExeName.c)
 */

__int64 __fastcall SetConsoleNumberOfCommandsInternal(int a1, __int64 a2, char a3)
{
  unsigned __int16 ExeName; // ax
  ULONG v4; // ecx
  NTSTATUS v5; // eax
  int v7; // [rsp+40h] [rbp-78h] BYREF
  __int64 v8; // [rsp+48h] [rbp-70h]
  _BYTE v9[8]; // [rsp+50h] [rbp-68h] BYREF
  int v10; // [rsp+58h] [rbp-60h]
  char v11; // [rsp+5Ch] [rbp-5Ch]
  __int64 v12; // [rsp+C8h] [rbp+10h] BYREF

  v12 = a2;
  v10 = a1;
  v8 = a2;
  v11 = a3;
  ExeName = GetExeName((__int64)&v12, a3);
  v7 = ExeName;
  if ( ExeName )
  {
    v5 = ConsoleCallServerWithBuffers(0LL, (__int64)v9, 50331673LL, 8, (__int64)&v7, 1, 0LL, 0);
    if ( v5 >= 0 )
      return 1LL;
    v4 = RtlNtStatusToDosError(v5);
  }
  else
  {
    v4 = 87;
  }
  RtlSetLastWin32Error(v4);
  return 0LL;
}
