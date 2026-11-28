/*
 * XREFs of IdpStatsUpdateTotalInboundDiscardedPkts @ 0x1C02557B0
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C02571FC (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C0257280 (IdpInboundInternetTrafficCalloutClassifyV6.c)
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
        _InterlockedIncrement64(&qword_1C0206808);
      else
        _InterlockedIncrement64(&qword_1C0206820);
    }
    else
    {
      _InterlockedIncrement64(&qword_1C02067E0);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C02067C8);
  }
}
