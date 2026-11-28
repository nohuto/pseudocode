/*
 * XREFs of GetExeName @ 0x1800F1F94
 * Callers:
 *     AddConsoleAliasInternal @ 0x1800F151C (AddConsoleAliasInternal.c)
 *     ExpungeConsoleCommandHistoryInternal @ 0x1800F16B0 (ExpungeConsoleCommandHistoryInternal.c)
 *     GetConsoleAliasInternal @ 0x1800F18A0 (GetConsoleAliasInternal.c)
 *     GetConsoleAliasesInternal @ 0x1800F1A00 (GetConsoleAliasesInternal.c)
 *     GetConsoleAliasesLengthInternal @ 0x1800F1AC0 (GetConsoleAliasesLengthInternal.c)
 *     GetConsoleCommandHistoryInternal @ 0x1800F1B90 (GetConsoleCommandHistoryInternal.c)
 *     GetConsoleCommandHistoryLengthInternal @ 0x1800F1C60 (GetConsoleCommandHistoryLengthInternal.c)
 *     SetConsoleNumberOfCommandsInternal @ 0x1800F2070 (SetConsoleNumberOfCommandsInternal.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall GetExeName(__int64 a1, char a2)
{
  __int64 v2; // rax

  if ( a1 )
  {
    v2 = -1LL;
    if ( a2 )
    {
      do
        ++v2;
      while ( *(_WORD *)(a1 + 2 * v2) );
      LOWORD(v2) = 2 * v2;
    }
    else
    {
      do
        ++v2;
      while ( *(_BYTE *)(a1 + v2) );
    }
  }
  else
  {
    LOWORD(v2) = 0;
  }
  return v2;
}
