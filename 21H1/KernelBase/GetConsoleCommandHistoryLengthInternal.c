/*
 * XREFs of GetConsoleCommandHistoryLengthInternal @ 0x1800FBEB0
 * Callers:
 *     GetConsoleCommandHistoryLengthA @ 0x1800FBEA0 (GetConsoleCommandHistoryLengthA.c)
 *     GetConsoleCommandHistoryLengthW @ 0x1800FBF50 (GetConsoleCommandHistoryLengthW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x1800110C8 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x1800FC1E4 (GetExeName.c)
 */

__int64 __fastcall GetConsoleCommandHistoryLengthInternal(__int64 a1, char a2)
{
  unsigned __int16 ExeName; // ax
  ULONG v3; // ecx
  NTSTATUS v5; // eax
  int v6; // [rsp+40h] [rbp-78h] BYREF
  __int64 v7; // [rsp+48h] [rbp-70h]
  _BYTE v8[8]; // [rsp+50h] [rbp-68h] BYREF
  unsigned int v9; // [rsp+58h] [rbp-60h]
  char v10; // [rsp+5Ch] [rbp-5Ch]

  v10 = a2;
  v7 = a1;
  ExeName = GetExeName(a1);
  v6 = ExeName;
  if ( !ExeName )
  {
    v3 = 87;
LABEL_3:
    RtlSetLastWin32Error(v3);
    return 0LL;
  }
  v5 = ConsoleCallServerWithBuffers(0LL, (__int64)v8, 50331674LL, 8, (__int64)&v6, 1, 0LL, 0);
  if ( v5 < 0 )
  {
    v3 = RtlNtStatusToDosError(v5);
    goto LABEL_3;
  }
  return v9;
}
