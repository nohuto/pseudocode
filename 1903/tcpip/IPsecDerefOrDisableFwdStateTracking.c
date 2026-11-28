/*
 * XREFs of IPsecDerefOrDisableFwdStateTracking @ 0x1C024C254
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV4 @ 0x1C019D540 (IPSecForwardOutboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV6 @ 0x1C019D5E0 (IPSecForwardOutboundTunnelFilterCalloutNotifyV6.c)
 *     IPsecRefOrEnableFwdStateTracking @ 0x1C024CF78 (IPsecRefOrEnableFwdStateTracking.c)
 * Callees:
 *     IPsecToggleFragGrouping @ 0x1C024D000 (IPsecToggleFragGrouping.c)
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
