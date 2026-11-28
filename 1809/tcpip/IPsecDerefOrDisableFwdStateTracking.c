/*
 * XREFs of IPsecDerefOrDisableFwdStateTracking @ 0x1C0247F80
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV4 @ 0x1C019BE30 (IPSecForwardOutboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV6 @ 0x1C019BED0 (IPSecForwardOutboundTunnelFilterCalloutNotifyV6.c)
 *     IPsecRefOrEnableFwdStateTracking @ 0x1C0248C68 (IPsecRefOrEnableFwdStateTracking.c)
 * Callees:
 *     IPsecToggleFragGrouping @ 0x1C0248CF0 (IPsecToggleFragGrouping.c)
 */

__int64 __fastcall IPsecDerefOrDisableFwdStateTracking(__int64 a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = (volatile signed __int32 *)&gIPsecV4FwdStateEnableRefcount;
  if ( (_DWORD)a1 )
    v1 = (volatile signed __int32 *)&gIPsecV6FwdStateEnableRefcount;
  result = (unsigned int)_InterlockedExchangeAdd(v1, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( (_DWORD)a1 )
      gIPsecFwdStateTrackingEnabledV6 = 0;
    else
      gIPsecFwdStateTrackingEnabledV4 = 0;
    return IPsecToggleFragGrouping(a1, 0LL);
  }
  return result;
}
