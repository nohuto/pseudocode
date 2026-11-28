/*
 * XREFs of IdpStatsUpdateTotalInboundDiscardedPkts @ 0x1C02517A4
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C0253170 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C02531F4 (IdpInboundInternetTrafficCalloutClassifyV6.c)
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
        _InterlockedIncrement64(&qword_1C0202928);
      else
        _InterlockedIncrement64(&qword_1C0202940);
    }
    else
    {
      _InterlockedIncrement64(&qword_1C0202900);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C02028E8);
  }
}
