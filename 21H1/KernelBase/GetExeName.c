/*
 * XREFs of GetExeName @ 0x1800FC1E4
 * Callers:
 *     AddConsoleAliasInternal @ 0x1800FB760 (AddConsoleAliasInternal.c)
 *     ExpungeConsoleCommandHistoryInternal @ 0x1800FB900 (ExpungeConsoleCommandHistoryInternal.c)
 *     GetConsoleAliasInternal @ 0x1800FBAF0 (GetConsoleAliasInternal.c)
 *     GetConsoleAliasesInternal @ 0x1800FBC50 (GetConsoleAliasesInternal.c)
 *     GetConsoleAliasesLengthInternal @ 0x1800FBD10 (GetConsoleAliasesLengthInternal.c)
 *     GetConsoleCommandHistoryInternal @ 0x1800FBDE0 (GetConsoleCommandHistoryInternal.c)
 *     GetConsoleCommandHistoryLengthInternal @ 0x1800FBEB0 (GetConsoleCommandHistoryLengthInternal.c)
 *     SetConsoleNumberOfCommandsInternal @ 0x1800FC2C0 (SetConsoleNumberOfCommandsInternal.c)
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
