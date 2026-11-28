/*
 * XREFs of IPsecRefOrEnableFwdStateTracking @ 0x1C024CF78
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV4 @ 0x1C019D540 (IPSecForwardOutboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV6 @ 0x1C019D5E0 (IPSecForwardOutboundTunnelFilterCalloutNotifyV6.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 *     IPsecDerefOrDisableFwdStateTracking @ 0x1C024C254 (IPsecDerefOrDisableFwdStateTracking.c)
 *     IPsecToggleFragGrouping @ 0x1C024D000 (IPsecToggleFragGrouping.c)
 */

__int64 __fastcall IPsecRefOrEnableFwdStateTracking(__int64 a1)
{
  __int64 v1; // rbx
  volatile signed __int32 *v2; // rdx
  unsigned int v3; // edi

  v1 = 0LL;
  v2 = (volatile signed __int32 *)&gIPsecV4FwdStateEnableRefcount;
  v3 = a1;
  if ( (_DWORD)a1 )
    v2 = (volatile signed __int32 *)&gIPsecV6FwdStateEnableRefcount;
  if ( _InterlockedIncrement(v2) == 1 )
  {
    LOBYTE(v2) = 1;
    v1 = IPsecToggleFragGrouping(a1, v2);
    if ( v1 )
    {
      IPsecDerefOrDisableFwdStateTracking(v3);
      WfpReportErrorIPSec(v1, "IPsecRefOrEnableFwdStateTracking");
    }
    else if ( v3 )
    {
      gIPsecFwdStateTrackingEnabledV6 = 1;
    }
    else
    {
      gIPsecFwdStateTrackingEnabledV4 = 1;
    }
  }
  return v1;
}
