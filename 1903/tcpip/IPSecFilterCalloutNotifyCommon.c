/*
 * XREFs of IPSecFilterCalloutNotifyCommon @ 0x1C019D3F0
 * Callers:
 *     IPSecOutboundTransportFilterCalloutNotifyV6 @ 0x1C019D2A0 (IPSecOutboundTransportFilterCalloutNotifyV6.c)
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV4 @ 0x1C019D480 (IPSecForwardInboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV6 @ 0x1C019D4E0 (IPSecForwardInboundTunnelFilterCalloutNotifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV4 @ 0x1C019D540 (IPSecForwardOutboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV6 @ 0x1C019D5E0 (IPSecForwardOutboundTunnelFilterCalloutNotifyV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecFilterCalloutNotifyCommon(int a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx

  v1 = 0LL;
  if ( a1 )
  {
    _InterlockedDecrement(&gIPSecFilterCount);
  }
  else
  {
    if ( _InterlockedIncrement(&gIPSecFilterCount) != 1 )
      return v1;
    if ( gIPsecOnDemandPagableCodeHandle )
      return v1;
    gIPsecOnDemandPagableCodeHandle = (__int64)MmLockPagableDataSection(IpSecAhCompleteOutbound);
    if ( gIPsecOnDemandPagableCodeHandle )
      return v1;
    v1 = WfpReportSysErrorAsNtStatus(v2, (int)"MmLockPagableCodeSection", -1073741801);
  }
  if ( v1 )
  {
    _InterlockedDecrement(&gIPSecFilterCount);
    WfpReportErrorIPSec(v1, "IPSecFilterCalloutNotifyCommon");
  }
  return v1;
}
