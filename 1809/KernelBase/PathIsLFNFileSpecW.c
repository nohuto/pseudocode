/*
 * XREFs of PathIsLFNFileSpecW @ 0x1800D3680
 * Callers:
 *     <none>
 * Callees:
 *     IsDBCSLeadByte @ 0x1800150D0 (IsDBCSLeadByte.c)
 */

BOOL __stdcall PathIsLFNFileSpecW(LPCWSTR pszName)
{
  LPCWSTR v1; // rbx
  int v2; // edi
  int v3; // esi
  __int64 v4; // rax
  int v5; // ecx

  v1 = pszName;
  if ( !pszName )
    return 0;
  v2 = 1;
  v3 = 0;
  if ( !*pszName )
    return 0;
  while ( (!v3 || v2 <= 3) && *v1 != 32 )
  {
    if ( *v1 == 46 )
    {
      if ( v3 )
        return 1;
      v3 = 1;
      v2 = 0;
    }
    else if ( v2 > 8 )
    {
      return 1;
    }
    if ( IsDBCSLeadByte(*v1) )
    {
      v4 = 4LL;
      v5 = 2;
    }
    else
    {
      v4 = 2LL;
      v5 = 1;
    }
    v1 = (LPCWSTR)((char *)v1 + v4);
    v2 += v5;
    if ( !*v1 )
      return 0;
  }
  return 1;
}
