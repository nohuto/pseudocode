/*
 * XREFs of IPSecNsConnHostInfoLookupComparisonCallback @ 0x1C02462A0
 * Callers:
 *     <none>
 * Callees:
 *     IsTrafficMatchV4 @ 0x1C0252CFC (IsTrafficMatchV4.c)
 */

__int64 __fastcall IPSecNsConnHostInfoLookupComparisonCallback(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rsi
  char v5; // dl
  __int16 v6; // ax
  __int16 v7; // cx

  v2 = 0;
  v3 = a1 - 112;
  if ( (unsigned int)IsTrafficMatchV4((int)a1 - 112, a2, 0, 1, 0, 0LL) )
  {
    v5 = *(_BYTE *)(v3 + 64);
    if ( v5 == *(_BYTE *)(a2 + 64) )
    {
      v6 = *(_WORD *)(v3 + 68);
      v7 = *(_WORD *)(a2 + 68);
      if ( v5 == 1 )
      {
        LOBYTE(v2) = v6 == v7;
      }
      else if ( v6 == v7 )
      {
        return *(_WORD *)(v3 + 70) == *(_WORD *)(a2 + 70);
      }
    }
  }
  return v2;
}
