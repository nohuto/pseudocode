/*
 * XREFs of GetConsoleAliasesInternal @ 0x1800BBB68
 * Callers:
 *     GetConsoleAliasesA @ 0x1800BBB60 (GetConsoleAliasesA.c)
 *     GetConsoleAliasesW @ 0x1800BBCB0 (GetConsoleAliasesW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180008A8C (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x1800BC040 (GetExeName.c)
 */

__int64 __fastcall GetConsoleAliasesInternal(__int64 a1, int a2, __int64 a3, char a4)
{
  unsigned __int16 ExeName; // ax
  ULONG v5; // ecx
  NTSTATUS v6; // eax
  int v8; // [rsp+40h] [rbp-88h] BYREF
  __int64 v9; // [rsp+48h] [rbp-80h]
  int v10; // [rsp+50h] [rbp-78h] BYREF
  __int64 v11; // [rsp+58h] [rbp-70h]
  _BYTE v12[12]; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v13; // [rsp+6Ch] [rbp-5Ch]

  v9 = a1;
  v8 = a2;
  v12[8] = a4;
  v11 = a3;
  ExeName = GetExeName(a3);
  v10 = ExeName;
  if ( ExeName )
  {
    v6 = ConsoleCallServerWithBuffers(0LL, (__int64)v12, 50331670LL, 8, (__int64)&v10, 1, (__int64)&v8, 1);
    if ( v6 >= 0 )
      return v13;
    v5 = RtlNtStatusToDosError(v6);
  }
  else
  {
    v5 = 87;
  }
  RtlSetLastWin32Error(v5);
  return 0LL;
}
