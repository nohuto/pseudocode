/*
 * XREFs of FillConsoleOutput @ 0x1800F2988
 * Callers:
 *     FillConsoleOutputAttribute @ 0x1800F2A10 (FillConsoleOutputAttribute.c)
 *     FillConsoleOutputCharacterA @ 0x1800F2A40 (FillConsoleOutputCharacterA.c)
 *     FillConsoleOutputCharacterW @ 0x1800F2A70 (FillConsoleOutputCharacterW.c)
 * Callees:
 *     ConsoleCallServer @ 0x180014A34 (ConsoleCallServer.c)
 */

__int64 __fastcall FillConsoleOutput(__int64 a1, __int16 a2, int a3, int a4, int a5, _DWORD *a6)
{
  NTSTATUS v6; // eax
  unsigned int v7; // ebx
  ULONG v8; // eax
  _BYTE v10[8]; // [rsp+20h] [rbp-78h] BYREF
  int v11; // [rsp+28h] [rbp-70h]
  int v12; // [rsp+2Ch] [rbp-6Ch]
  __int16 v13; // [rsp+30h] [rbp-68h]
  int v14; // [rsp+34h] [rbp-64h]

  v14 = a3;
  v12 = a4;
  v13 = a2;
  v11 = a5;
  v6 = ConsoleCallServer(a1, (__int64)v10, 0x2000000LL, 16);
  v7 = 0;
  *a6 = v14;
  if ( v6 >= 0 )
  {
    return 1;
  }
  else
  {
    v8 = RtlNtStatusToDosError(v6);
    RtlSetLastWin32Error(v8);
  }
  return v7;
}
