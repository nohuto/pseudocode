/*
 * XREFs of CreateTransientParentChain @ 0x1800B504C
 * Callers:
 *     CreateTransientSpecificChain @ 0x1800B5090 (CreateTransientSpecificChain.c)
 * Callees:
 *     FindNamedLocaleHashNode @ 0x1800105E0 (FindNamedLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18003A500 (MakeNamedLocaleHashNode.c)
 */

__int64 __fastcall CreateTransientParentChain(unsigned __int16 *pszSrc)
{
  __int64 result; // rax

  do
  {
    result = FindNamedLocaleHashNode(pszSrc);
    if ( !result )
    {
      result = (__int64)MakeNamedLocaleHashNode((__int16 *)pszSrc, 0);
      if ( !result )
        break;
    }
    pszSrc = *(unsigned __int16 **)(result + 16);
    if ( !pszSrc )
      break;
  }
  while ( *pszSrc );
  return result;
}
