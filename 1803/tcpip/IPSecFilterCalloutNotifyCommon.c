/*
 * XREFs of IPSecFilterCalloutNotifyCommon @ 0x1C0174C68
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV4 @ 0x1C0174CF0 (IPSecForwardInboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutNotifyV6 @ 0x1C0174D50 (IPSecForwardInboundTunnelFilterCalloutNotifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV4 @ 0x1C0174DB0 (IPSecForwardOutboundTunnelFilterCalloutNotifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutNotifyV6 @ 0x1C0174E50 (IPSecForwardOutboundTunnelFilterCalloutNotifyV6.c)
 *     IPSecOutboundTransportFilterCalloutNotifyV6 @ 0x1C0174F30 (IPSecOutboundTransportFilterCalloutNotifyV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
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
