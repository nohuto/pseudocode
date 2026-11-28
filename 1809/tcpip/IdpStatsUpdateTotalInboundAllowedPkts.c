/*
 * XREFs of IdpStatsUpdateTotalInboundAllowedPkts @ 0x1C025175C
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C0253170 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C02531F4 (IdpInboundInternetTrafficCalloutClassifyV6.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateTotalInboundAllowedPkts(int a1)
{
  int v1; // ecx
  int v2; // ecx

  if ( a1 )
  {
    v1 = a1 - 1;
    if ( v1 )
    {
      v2 = v1 - 1;
      if ( v2 )
      {
        if ( v2 == 1 )
          _InterlockedIncrement64(&qword_1C0202918);
        else
          _InterlockedIncrement64(&qword_1C0202930);
      }
      else
      {
        _InterlockedIncrement64(&qword_1C0202908);
      }
    }
    else
    {
      _InterlockedIncrement64(&qword_1C02028F0);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C02028D0);
  }
}
