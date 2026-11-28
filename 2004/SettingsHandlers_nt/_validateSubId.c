/*
 * XREFs of _validateSubId @ 0x1801FCA4C
 * Callers:
 *     _parseProfileConditionsNode @ 0x1801FCC50 (_parseProfileConditionsNode.c)
 *     _parseRootNode @ 0x1801FCF80 (_parseRootNode.c)
 *     _generateRootNode @ 0x1801FE95C (_generateRootNode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall validateSubId(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // esi
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // rax

  v1 = 0;
  v3 = 0;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(a1 + 2 * v4) );
  if ( v4 )
  {
    v5 = 0LL;
    while ( iswdigit(*(_WORD *)(a1 + 2 * v5)) )
    {
      v5 = ++v3;
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)(a1 + 2 * v6) );
      if ( v3 >= v6 )
        return v1;
    }
    return 1206;
  }
  return v1;
}
