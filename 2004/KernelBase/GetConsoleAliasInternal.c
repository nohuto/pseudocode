/*
 * XREFs of GetConsoleAliasInternal @ 0x1800FBB50
 * Callers:
 *     GetConsoleAliasA @ 0x1800FB9F0 (GetConsoleAliasA.c)
 *     GetConsoleAliasW @ 0x1800FBC50 (GetConsoleAliasW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180011188 (ConsoleCallServerWithBuffers.c)
 *     GetExeName @ 0x1800FC244 (GetExeName.c)
 */

__int64 __fastcall GetConsoleAliasInternal(__int64 a1, __int16 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  unsigned __int16 v6; // bx
  unsigned __int16 ExeName; // ax
  __int64 v9; // rcx
  int v10; // r9d
  __int64 v11; // r10
  int v12; // r11d
  NTSTATUS v13; // eax
  NTSTATUS v14; // edi
  ULONG v15; // eax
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
    v20 = v9;
    v17 = v10;
    v22 = v11;
    v21 = v12;
    v18 = a3;
    v13 = ConsoleCallServerWithBuffers(0LL, (__int64)v23, 50331667LL, 8, (__int64)&v19, 2, (__int64)&v17, 1);
    v14 = v13;
    if ( v13 >= 0 )
      return v25;
    v15 = RtlNtStatusToDosError(v13);
    RtlSetLastWin32Error(v15);
    if ( v14 == -1073741789 )
      return v25;
    return v6;
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
}
