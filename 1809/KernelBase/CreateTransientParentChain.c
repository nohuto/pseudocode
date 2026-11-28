/*
 * XREFs of CreateTransientParentChain @ 0x1800CBD64
 * Callers:
 *     CreateTransientSpecificChain @ 0x1800CBDB0 (CreateTransientSpecificChain.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x180022420 (MakeNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x180035660 (FindNamedLocaleHashNode.c)
 */

__int64 __fastcall CreateTransientParentChain(char *a1)
{
  __int64 result; // rax

  do
  {
    result = FindNamedLocaleHashNode((__int64)a1);
    if ( !result )
    {
      result = (__int64)MakeNamedLocaleHashNode(a1, 0);
      if ( !result )
        break;
    }
    a1 = *(char **)(result + 16);
    if ( !a1 )
      break;
  }
  while ( *(_WORD *)a1 );
  return result;
}
