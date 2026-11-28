/*
 * XREFs of IdpStatsUpdateTotalInboundAllowedPkts @ 0x1C0255508
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C025718C (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C0257210 (IdpInboundInternetTrafficCalloutClassifyV6.c)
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
          _InterlockedIncrement64(&qword_1C02049B8);
        else
          _InterlockedIncrement64(&qword_1C02049D0);
      }
      else
      {
        _InterlockedIncrement64(&qword_1C02049A8);
      }
    }
    else
    {
      _InterlockedIncrement64(&qword_1C0204990);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C0204970);
  }
}
