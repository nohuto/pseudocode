/*
 * XREFs of ScrollConsoleScreenBufferInternal @ 0x1800F33A4
 * Callers:
 *     ScrollConsoleScreenBufferA @ 0x1800F3380 (ScrollConsoleScreenBufferA.c)
 *     ScrollConsoleScreenBufferW @ 0x1800F3450 (ScrollConsoleScreenBufferW.c)
 * Callees:
 *     ConsoleCallServer @ 0x180014A34 (ConsoleCallServer.c)
 */

__int64 __fastcall ScrollConsoleScreenBufferInternal(__int64 a1, __int64 *a2, __int64 *a3, int a4, int *a5, char a6)
{
  unsigned int v6; // ebx
  NTSTATUS v7; // eax
  ULONG v8; // eax
  _BYTE v10[8]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v11; // [rsp+28h] [rbp-70h]
  __int64 v12; // [rsp+30h] [rbp-68h]
  char v13; // [rsp+38h] [rbp-60h]
  char v14; // [rsp+39h] [rbp-5Fh]
  int v15; // [rsp+3Ah] [rbp-5Eh]
  int v16; // [rsp+3Eh] [rbp-5Ah]

  v6 = 0;
  v14 = a6;
  v11 = *a2;
  if ( a3 )
  {
    v12 = *a3;
    v13 = 1;
  }
  else
  {
    v13 = 0;
  }
  v15 = a4;
  v16 = *a5;
  v7 = ConsoleCallServer(a1, (__int64)v10, 33554444LL, 26);
  if ( v7 >= 0 )
  {
    return 1;
  }
  else
  {
    v8 = RtlNtStatusToDosError(v7);
    RtlSetLastWin32Error(v8);
  }
  return v6;
}
