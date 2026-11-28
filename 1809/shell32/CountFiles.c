/*
 * XREFs of CountFiles @ 0x1801F1DF4
 * Callers:
 *     ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804125F0 (-FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z @ 0x18041639C (-_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z.c)
 * Callees:
 *     PathIsWild @ 0x180211058 (PathIsWild.c)
 */

__int64 __fastcall CountFiles(_WORD *a1)
{
  _WORD *v1; // rbx
  unsigned int v2; // edi
  __int64 v3; // rax

  v1 = a1;
  v2 = 0;
  if ( *a1 )
  {
    while ( !(unsigned int)PathIsWild(v1) )
    {
      v3 = -1LL;
      do
        ++v3;
      while ( v1[v3] );
      ++v2;
      v1 += v3 + 1;
      if ( !*v1 )
        return v2;
    }
    return (unsigned int)-1;
  }
  return v2;
}
