/*
 * XREFs of IPsecDestroyFwdStateTokenInfo @ 0x1C024B9D0
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C0241200 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C0241370 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C02414E0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C0241640 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C024AF24 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPsecCreateFwdStateHelper @ 0x1C024B638 (IPsecCreateFwdStateHelper.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C024B878 (IPsecDeleteFwdStateEntry.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C024CA28 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C024CC00 (IPsecVerifyFwdStateIdleCallback.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0003990 (WfpNamedPoolFree.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C013F7B0 (WfpAleReleaseTokenInformationById.c)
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
