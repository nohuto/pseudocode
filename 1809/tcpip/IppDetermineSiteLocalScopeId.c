/*
 * XREFs of IppDetermineSiteLocalScopeId @ 0x1C0193CC8
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C0044E0C (IppCreateSortedAddressPairsEx.c)
 *     IppCreateSortedAddressPairs @ 0x1C0066CB8 (IppCreateSortedAddressPairs.c)
 * Callees:
 *     Ipv6SitePrefixMatch @ 0x1C01940C4 (Ipv6SitePrefixMatch.c)
 */

__int64 __fastcall IppDetermineSiteLocalScopeId(__int64 a1, unsigned int a2, __int64 a3)
{
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v3; // ebx
  unsigned int v4; // esi
  _BYTE *v7; // rdi
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v8; // eax

  v3 = scopeid_unspecified.0;
  v4 = 0;
  if ( a2 )
  {
    v7 = (_BYTE *)(a3 + 8);
    do
    {
      if ( (*v7 & 0xF0) != 0 && (*v7 & 0xF0) != 0xF0 )
      {
        v8 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)Ipv6SitePrefixMatch(a1, v7);
        if ( v8 )
        {
          if ( v3 )
          {
            if ( v3 != v8 )
              return 0;
          }
          else
          {
            v3 = v8;
          }
        }
      }
      ++v4;
      v7 += 28;
    }
    while ( v4 < a2 );
  }
  return *(unsigned int *)&v3;
}
