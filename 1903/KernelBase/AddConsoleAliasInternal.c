/*
 * XREFs of AddConsoleAliasInternal @ 0x1800F151C
 * Callers:
 *     AddConsoleAliasA @ 0x1800F14C0 (AddConsoleAliasA.c)
 *     AddConsoleAliasW @ 0x1800F1630 (AddConsoleAliasW.c)
 * Callees:
 *     ConsoleCallServerWithBuffers @ 0x180013DF8 (ConsoleCallServerWithBuffers.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     GetExeName @ 0x1800F1F94 (GetExeName.c)
 */

__int64 __fastcall AddConsoleAliasInternal(__int64 a1, __int16 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  unsigned __int16 ExeName; // ax
  __int64 v8; // rcx
  unsigned __int16 v9; // r9
  __int64 v10; // r10
  unsigned __int16 v11; // r11
  ULONG v12; // ecx
  NTSTATUS v14; // eax
  _BYTE v15[8]; // [rsp+40h] [rbp-59h] BYREF
  __int16 v16; // [rsp+48h] [rbp-51h]
  unsigned __int16 v17; // [rsp+4Ah] [rbp-4Fh]
  unsigned __int16 v18; // [rsp+4Ch] [rbp-4Dh]
  char v19; // [rsp+4Eh] [rbp-4Bh]
  int v20; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+Fh]
  int v22; // [rsp+B0h] [rbp+17h]
  __int64 v23; // [rsp+B8h] [rbp+1Fh]
  int v24; // [rsp+C0h] [rbp+27h]
  __int64 v25; // [rsp+C8h] [rbp+2Fh]

  v19 = a6;
  v16 = a2;
  ExeName = GetExeName(a5);
  v18 = ExeName;
  if ( !ExeName )
  {
    v12 = 87;
LABEL_3:
    RtlSetLastWin32Error(v12);
    return 0LL;
  }
  v17 = v9;
  if ( !v10 )
    v17 = 0;
  v20 = ExeName;
  v22 = v11;
  v25 = v10;
  v21 = v8;
  v24 = v10 != 0 ? v9 : 0;
  v23 = a1;
  v14 = ConsoleCallServerWithBuffers(0LL, (__int64)v15, 50331666LL, 8, (__int64)&v20, 3, 0LL, 0);
  if ( v14 < 0 )
  {
    v12 = RtlNtStatusToDosError(v14);
    goto LABEL_3;
  }
  return 1LL;
}
