/*
 * XREFs of PathIsLFNFileSpecA @ 0x1800D3F40
 * Callers:
 *     <none>
 * Callees:
 *     IsDBCSLeadByte @ 0x180050270 (IsDBCSLeadByte.c)
 */

BOOL __stdcall PathIsLFNFileSpecA(LPCSTR pszName)
{
  BYTE *v1; // rbx
  int v2; // esi
  int v3; // edi
  __int64 v4; // rax
  int v5; // ecx

  v1 = (BYTE *)pszName;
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
      v4 = 2LL;
      v5 = 2;
    }
    else
    {
      v4 = 1LL;
      v5 = 1;
    }
    v1 += v4;
    v3 += v5;
    if ( !*v1 )
      return 0;
  }
  return 1;
}
