/*
 * XREFs of GetConsoleAliasesLengthInternal @ 0x1800FBD70
 * Callers:
 *     GetConsoleAliasesLengthA @ 0x1800FBD60 (GetConsoleAliasesLengthA.c)
 *     GetConsoleAliasesLengthW @ 0x1800FBE10 (GetConsoleAliasesLengthW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180011188 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x1800FC244 (GetExeName.c)
 */

__int64 __fastcall GetConsoleAliasesLengthInternal(__int64 a1, char a2)
{
  unsigned __int16 ExeName; // ax
  ULONG v3; // ecx
  NTSTATUS v4; // eax
  int v6; // [rsp+40h] [rbp-78h] BYREF
  __int64 v7; // [rsp+48h] [rbp-70h]
  _BYTE v8[8]; // [rsp+50h] [rbp-68h] BYREF
  unsigned int v9; // [rsp+58h] [rbp-60h]
  char v10; // [rsp+5Ch] [rbp-5Ch]

  v10 = a2;
  v7 = a1;
  ExeName = GetExeName(a1);
  v6 = ExeName;
  if ( ExeName )
  {
    v4 = ConsoleCallServerWithBuffers(0LL, (__int64)v8, 50331668LL, 8, (__int64)&v6, 1, 0LL, 0);
    if ( v4 >= 0 )
      return v9;
    v3 = RtlNtStatusToDosError(v4);
  }
  else
  {
    v3 = 87;
  }
  RtlSetLastWin32Error(v3);
  return 0LL;
}
