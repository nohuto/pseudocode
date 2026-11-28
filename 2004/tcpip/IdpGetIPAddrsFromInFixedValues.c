/*
 * XREFs of IdpGetIPAddrsFromInFixedValues @ 0x1C0255160
 * Callers:
 *     IdpDoesAddrMatchPolicy @ 0x1C025506C (IdpDoesAddrMatchPolicy.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1C0255210 (IdpInboundInternetTrafficCalloutClassifyV6.c)
 *     IdpOutboundCorpnetTrafficCalloutClassifyV6 @ 0x1C02554A8 (IdpOutboundCorpnetTrafficCalloutClassifyV6.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IdpGetIPAddrsFromInFixedValues(__int64 a1, int a2, _QWORD *a3, _QWORD *a4)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx

  result = *(_QWORD *)(a1 + 8);
  if ( a2 == 1 )
  {
    v5 = *(_QWORD *)(result + 24);
    v6 = *(_QWORD *)(result + 8);
  }
  else
  {
    v5 = *(_QWORD *)(result + 8);
    v6 = *(_QWORD *)(result + 24);
  }
  *a3 = v6;
  *a4 = v5;
  return result;
}
