/*
 * XREFs of IPsecDestroyFwdStateTokenInfo @ 0x1C024C2A0
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C0242410 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C0242580 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C02426F0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C0242850 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C024B94C (IPSecDestroyOutboundSessionContextEx.c)
 *     IPsecCreateFwdStateHelper @ 0x1C024BF0C (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C024C148 (IPsecDeleteFwdStateEntry.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C024D218 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C024D3E0 (IPsecVerifyFwdStateIdleCallback.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00A8A2C (WfpNamedPoolFree.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C016B414 (WfpAleReleaseTokenInformationById.c)
 */

__int64 __fastcall IPsecDestroyFwdStateTokenInfo(__int64 a1, unsigned int a2)
{
  PVOID *v2; // rbx
  __int64 v4; // rdi
  __int64 v5; // rbp
  __int64 result; // rax

  v2 = (PVOID *)(a1 + 296);
  if ( a2 )
  {
    v4 = 0LL;
    v5 = a2;
    do
    {
      WfpAleReleaseTokenInformationById((unsigned __int8 *)*v2 + v4 + 16);
      v4 += 24LL;
      --v5;
    }
    while ( v5 );
  }
  result = WfpNamedPoolFree(0x6B6F7449u, v2);
  *v2 = 0LL;
  *(_DWORD *)(a1 + 292) = 0;
  return result;
}
