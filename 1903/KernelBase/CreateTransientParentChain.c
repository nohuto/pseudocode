/*
 * XREFs of CreateTransientParentChain @ 0x1800CA8EC
 * Callers:
 *     CreateTransientSpecificChain @ 0x1800CA938 (CreateTransientSpecificChain.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x180017B20 (MakeNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x180039F98 (FindNamedLocaleHashNode.c)
 */

__int64 __fastcall CreateTransientParentChain(STRSAFE_LPCWSTR pszSrc)
{
  __int64 result; // rax

  do
  {
    result = FindNamedLocaleHashNode((__int64)pszSrc);
    if ( !result )
    {
      result = (__int64)MakeNamedLocaleHashNode(pszSrc, 0);
      if ( !result )
        break;
    }
    pszSrc = *(STRSAFE_LPCWSTR *)(result + 16);
    if ( !pszSrc )
      break;
  }
  while ( *pszSrc );
  return result;
}
