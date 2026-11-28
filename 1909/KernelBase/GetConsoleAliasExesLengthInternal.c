/*
 * XREFs of GetConsoleAliasExesLengthInternal @ 0x1800F1200
 * Callers:
 *     GetConsoleAliasExesLengthA @ 0x1800F11F0 (GetConsoleAliasExesLengthA.c)
 *     GetConsoleAliasExesLengthW @ 0x1800F1260 (GetConsoleAliasExesLengthW.c)
 * Callees:
 *     ConsoleCallServer @ 0x180014A34 (ConsoleCallServer.c)
 */

__int64 __fastcall GetConsoleAliasExesLengthInternal(char a1)
{
  NTSTATUS v1; // eax
  ULONG v3; // eax
  _BYTE v4[8]; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v5; // [rsp+28h] [rbp-60h]
  char v6; // [rsp+2Ch] [rbp-5Ch]

  v6 = a1;
  v1 = ConsoleCallServer(0LL, (__int64)v4, 50331669LL, 8);
  if ( v1 >= 0 )
    return v5;
  v3 = RtlNtStatusToDosError(v1);
  RtlSetLastWin32Error(v3);
  return 0LL;
}
