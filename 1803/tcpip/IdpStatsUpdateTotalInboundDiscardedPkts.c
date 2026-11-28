/*
 * XREFs of IdpStatsUpdateTotalInboundDiscardedPkts @ 0x1C0230528
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C02320E4 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C0232168 (IdpInboundInternetTrafficCalloutClassifyV6.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateTotalInboundDiscardedPkts(int a1)
{
  int v1; // ecx

  if ( a1 )
  {
    v1 = a1 - 1;
    if ( v1 )
    {
      if ( v1 == 2 )
        _InterlockedIncrement64(&qword_1C01E5A08);
      else
        _InterlockedIncrement64(&qword_1C01E5A20);
    }
    else
    {
      _InterlockedIncrement64(&qword_1C01E59E0);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C01E59C8);
  }
}
