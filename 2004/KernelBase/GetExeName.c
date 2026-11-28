/*
 * XREFs of GetExeName @ 0x1800FC244
 * Callers:
 *     AddConsoleAliasInternal @ 0x1800FB7C0 (AddConsoleAliasInternal.c)
 *     ExpungeConsoleCommandHistoryInternal @ 0x1800FB960 (ExpungeConsoleCommandHistoryInternal.c)
 *     GetConsoleAliasInternal @ 0x1800FBB50 (GetConsoleAliasInternal.c)
 *     GetConsoleAliasesInternal @ 0x1800FBCB0 (GetConsoleAliasesInternal.c)
 *     GetConsoleAliasesLengthInternal @ 0x1800FBD70 (GetConsoleAliasesLengthInternal.c)
 *     GetConsoleCommandHistoryInternal @ 0x1800FBE40 (GetConsoleCommandHistoryInternal.c)
 *     GetConsoleCommandHistoryLengthInternal @ 0x1800FBF10 (GetConsoleCommandHistoryLengthInternal.c)
 *     SetConsoleNumberOfCommandsInternal @ 0x1800FC320 (SetConsoleNumberOfCommandsInternal.c)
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
