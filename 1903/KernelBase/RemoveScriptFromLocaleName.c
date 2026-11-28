/*
 * XREFs of RemoveScriptFromLocaleName @ 0x1800184BC
 * Callers:
 *     ResolveLocaleName @ 0x180018100 (ResolveLocaleName.c)
 *     ResolveLocaleHashNode @ 0x180018288 (ResolveLocaleHashNode.c)
 *     CreateTransientSpecificChain @ 0x1800CA938 (CreateTransientSpecificChain.c)
 * Callees:
 *     <none>
 */

char *__fastcall RemoveScriptFromLocaleName(char *a1, unsigned __int64 a2)
{
  char *v2; // r9
  char *v3; // r8
  char *v4; // rax
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rax

  v2 = a1;
  v3 = a1;
  if ( (unsigned __int64)a1 >= a2 )
    return v3;
  while ( 1 )
  {
    while ( (unsigned __int64)v3 < a2 && *(_WORD *)v3 != 45 && *(_WORD *)v3 != 95 )
      v3 += 2;
    if ( (*(_WORD *)v2 == 45 || *(_WORD *)v2 == 95) && ((v3 - v2) & 0xFFFFFFFFFFFFFFFEuLL) == 0xA )
      break;
    v4 = v3 + 2;
    if ( (unsigned __int64)v3 >= a2 )
    {
      v4 = v3;
      v3 = v2;
    }
    v2 = v3;
    v3 = v4;
    if ( (unsigned __int64)v4 >= a2 )
      return v3;
  }
  v6 = 0LL;
  v7 = (a2 - (unsigned __int64)v3 + 1) >> 1;
  if ( (unsigned __int64)v3 > a2 )
    v7 = 0LL;
  if ( v7 )
  {
    do
    {
      ++v6;
      *(_WORD *)v2 = *(_WORD *)v3;
      v3 += 2;
      v2 += 2;
    }
    while ( v6 < v7 );
  }
  *(_WORD *)v2 = 0;
  return v2;
}
