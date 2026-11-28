/*
 * XREFs of StringLength @ 0x180245F6C
 * Callers:
 *     StringDuplicate @ 0x180245DB4 (StringDuplicate.c)
 *     StringFindChar @ 0x180245EB8 (StringFindChar.c)
 *     StringReplaceChars @ 0x180245FC8 (StringReplaceChars.c)
 *     PathConcatenate @ 0x180246408 (PathConcatenate.c)
 *     PathDecompose @ 0x1802466AC (PathDecompose.c)
 * Callees:
 *     LogErrorFxn @ 0x1802A6BC8 (LogErrorFxn.c)
 */

__int64 __fastcall StringLength(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r10d
  unsigned __int64 v3; // rax
  __int64 v4; // rdx

  v2 = 0;
  if ( a2 )
    *a2 = 0;
  if ( !a1 || !a2 )
  {
    v4 = 2147942487LL;
    goto LABEL_11;
  }
  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(a1 + 2 * v3) );
  if ( v3 > 0x100000 )
  {
    v4 = 2147483659LL;
LABEL_11:
    LogErrorFxn(a1, v4);
    return v2;
  }
  *a2 = v3;
  return v2;
}
