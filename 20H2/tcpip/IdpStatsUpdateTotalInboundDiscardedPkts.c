/*
 * XREFs of IdpStatsUpdateTotalInboundDiscardedPkts @ 0x1C0255554
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C025718C (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C0257210 (IdpInboundInternetTrafficCalloutClassifyV6.c)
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
        _InterlockedIncrement64(&qword_1C02049C8);
      else
        _InterlockedIncrement64(&qword_1C02049E0);
    }
    else
    {
      _InterlockedIncrement64(&qword_1C02049A0);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C0204988);
  }
}
