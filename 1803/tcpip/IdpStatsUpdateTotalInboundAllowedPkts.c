/*
 * XREFs of IdpStatsUpdateTotalInboundAllowedPkts @ 0x1C02304E0
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV4 @ 0x1C02320E4 (IdpInboundInternetTrafficCalloutClassifyV4.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C0232168 (IdpInboundInternetTrafficCalloutClassifyV6.c)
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
          _InterlockedIncrement64(&qword_1C01E59F8);
        else
          _InterlockedIncrement64(&qword_1C01E5A10);
      }
      else
      {
        _InterlockedIncrement64(&qword_1C01E59E8);
      }
    }
    else
    {
      _InterlockedIncrement64(&qword_1C01E59D0);
    }
  }
  else
  {
    _InterlockedIncrement64(&qword_1C01E59B0);
  }
}
