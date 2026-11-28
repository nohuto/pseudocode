/*
 * XREFs of GetConsoleCommandHistoryInternal @ 0x1800F3B70
 * Callers:
 *     GetConsoleCommandHistoryA @ 0x1800F3B60 (GetConsoleCommandHistoryA.c)
 *     GetConsoleCommandHistoryW @ 0x1800F3CF0 (GetConsoleCommandHistoryW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x18001C3D4 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x1800F3F74 (GetExeName.c)
 */

__int64 __fastcall GetConsoleCommandHistoryInternal(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned __int16 ExeName; // ax
  int v5; // r10d
  __int64 v6; // r11
  ULONG v7; // ecx
  NTSTATUS v9; // eax
  int v10; // [rsp+40h] [rbp-88h] BYREF
  __int64 v11; // [rsp+48h] [rbp-80h]
  int v12; // [rsp+50h] [rbp-78h] BYREF
  __int64 v13; // [rsp+58h] [rbp-70h]
  _BYTE v14[8]; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v15; // [rsp+68h] [rbp-60h]
  char v16; // [rsp+6Ch] [rbp-5Ch]

  v16 = a4;
  v13 = a3;
  ExeName = GetExeName(a3);
  v12 = ExeName;
  if ( !ExeName )
  {
    v7 = 87;
LABEL_3:
    RtlSetLastWin32Error(v7);
    return 0LL;
  }
  v11 = v6;
  v10 = v5;
  v9 = ConsoleCallServerWithBuffers(0LL, (__int64)v14, 50331675LL, 8, (__int64)&v12, 1, (__int64)&v10, 1);
  if ( v9 < 0 )
  {
    v7 = RtlNtStatusToDosError(v9);
    goto LABEL_3;
  }
  return v15;
}
