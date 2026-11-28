/*
 * XREFs of PathIsLFNFileSpecW @ 0x1800BE250
 * Callers:
 *     <none>
 * Callees:
 *     IsDBCSLeadByte @ 0x18001B980 (IsDBCSLeadByte.c)
 */

BOOL __stdcall PathIsLFNFileSpecW(LPCWSTR pszName)
{
  LPCWSTR v1; // rbx
  int v2; // esi
  int v3; // edi
  int v4; // eax
  __int64 v5; // rcx

  v1 = pszName;
  if ( !pszName )
    return 0;
  v2 = 0;
  v3 = 1;
  if ( !*pszName )
    return 0;
  while ( (!v2 || v3 <= 3) && *v1 != 32 )
  {
    if ( *v1 == 46 )
    {
      if ( v2 )
        return 1;
      v2 = 1;
      v3 = 0;
    }
    else if ( v3 > 8 )
    {
      return 1;
    }
    if ( IsDBCSLeadByte(*v1) )
    {
      v4 = 2;
      v5 = 4LL;
    }
    else
    {
      v4 = 1;
      v5 = 2LL;
    }
    v1 = (LPCWSTR)((char *)v1 + v5);
    v3 += v4;
    if ( !*v1 )
      return 0;
  }
  return 1;
}
