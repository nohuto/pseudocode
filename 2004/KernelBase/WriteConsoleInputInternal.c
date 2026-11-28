/*
 * XREFs of WriteConsoleInputInternal @ 0x1800FD63C
 * Callers:
 *     WriteConsoleInputA @ 0x1800FD620 (WriteConsoleInputA.c)
 *     WriteConsoleInputW @ 0x1800FD6F0 (WriteConsoleInputW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180011188 (ConsoleCallServerWithBuffers.c)
 */

__int64 __fastcall WriteConsoleInputInternal(__int64 a1, __int64 a2, int a3, _DWORD *a4, char a5)
{
  unsigned int v5; // edi
  NTSTATUS v7; // ecx
  ULONG v8; // eax
  int v10; // [rsp+40h] [rbp-88h] BYREF
  __int64 v11; // [rsp+48h] [rbp-80h]
  _BYTE v12[8]; // [rsp+50h] [rbp-78h] BYREF
  int v13; // [rsp+58h] [rbp-70h]
  char v14; // [rsp+5Ch] [rbp-6Ch]
  char v15; // [rsp+5Dh] [rbp-6Bh]

  v5 = 0;
  v14 = a5;
  v10 = 20 * a3;
  v11 = a2;
  v15 = 1;
  v7 = ConsoleCallServerWithBuffers(a1, (__int64)v12, 33554448LL, 8, (__int64)&v10, 1, 0LL, 0);
  *a4 = v13;
  if ( v7 >= 0 )
  {
    return 1;
  }
  else
  {
    v8 = RtlNtStatusToDosError(v7);
    RtlSetLastWin32Error(v8);
  }
  return v5;
}
