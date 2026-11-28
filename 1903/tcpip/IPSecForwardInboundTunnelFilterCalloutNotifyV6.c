/*
 * XREFs of IPSecForwardInboundTunnelFilterCalloutNotifyV6 @ 0x1C019D4E0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     IPSecFilterCalloutNotifyCommon @ 0x1C019D3F0 (IPSecFilterCalloutNotifyCommon.c)
 */

__int64 __fastcall IPSecForwardInboundTunnelFilterCalloutNotifyV6(int a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rcx
  unsigned int v6; // edx

  result = IPSecFilterCalloutNotifyCommon(a1);
  if ( !result )
  {
    v5 = *(_QWORD *)(a3 + 56);
    if ( !v5 )
      return WfpReportSysErrorAsNtStatus(v5, (int)"IPSecForwardInboundTunnelFilterCalloutNotifyV6", -1073741811);
    if ( !*(_QWORD *)(v5 + 72) )
      return WfpReportSysErrorAsNtStatus(v5, (int)"IPSecForwardInboundTunnelFilterCalloutNotifyV6", -1073741811);
    v6 = *(_DWORD *)(v5 + 64);
    if ( v6 > 9 )
      return WfpReportSysErrorAsNtStatus(v5, (int)"IPSecForwardInboundTunnelFilterCalloutNotifyV6", -1073741811);
    v5 = 532LL;
    if ( !_bittest((const int *)&v5, v6) )
      return WfpReportSysErrorAsNtStatus(v5, (int)"IPSecForwardInboundTunnelFilterCalloutNotifyV6", -1073741811);
  }
  return result;
}
