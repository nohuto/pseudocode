/*
 * XREFs of GetConsoleAliasInternal @ 0x1800BBA18
 * Callers:
 *     GetConsoleAliasA @ 0x1800BB8E0 (GetConsoleAliasA.c)
 *     GetConsoleAliasW @ 0x1800BBB10 (GetConsoleAliasW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180008A8C (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x1800BC040 (GetExeName.c)
 */

__int64 __fastcall GetConsoleAliasInternal(__int64 a1, __int16 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  unsigned __int16 v6; // bx
  unsigned __int16 ExeName; // ax
  __int64 v10; // rcx
  int v11; // r9d
  __int64 v12; // r10
  int v13; // r11d
  NTSTATUS v14; // eax
  NTSTATUS v15; // edi
  ULONG v16; // eax
  int v17; // [rsp+40h] [rbp-49h] BYREF
  __int64 v18; // [rsp+48h] [rbp-41h]
  int v19; // [rsp+50h] [rbp-39h] BYREF
  __int64 v20; // [rsp+58h] [rbp-31h]
  int v21; // [rsp+60h] [rbp-29h]
  __int64 v22; // [rsp+68h] [rbp-21h]
  _BYTE v23[8]; // [rsp+70h] [rbp-19h] BYREF
  __int16 v24; // [rsp+78h] [rbp-11h]
  unsigned __int16 v25; // [rsp+7Ah] [rbp-Fh]
  unsigned __int16 v26; // [rsp+7Ch] [rbp-Dh]
  char v27; // [rsp+7Eh] [rbp-Bh]

  v6 = 0;
  if ( a1 && (v27 = a6, v24 = a2, ExeName = GetExeName(a5), (v26 = ExeName) != 0) )
  {
    v19 = ExeName;
    v20 = v10;
    v17 = v11;
    v22 = v12;
    v21 = v13;
    v18 = a3;
    v14 = ConsoleCallServerWithBuffers(0LL, (__int64)v23, 50331667LL, 8, (__int64)&v19, 2, (__int64)&v17, 1);
    v15 = v14;
    if ( v14 >= 0 )
      return v25;
    v16 = RtlNtStatusToDosError(v14);
    RtlSetLastWin32Error(v16);
    if ( v15 == -1073741789 )
      return v25;
    return v6;
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
}
