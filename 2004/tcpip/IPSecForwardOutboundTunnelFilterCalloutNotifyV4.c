/*
 * XREFs of IPSecForwardOutboundTunnelFilterCalloutNotifyV4 @ 0x1C01824E0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecFilterCalloutNotifyCommon @ 0x1C0182384 (IPSecFilterCalloutNotifyCommon.c)
 *     IPsecDerefOrDisableFwdStateTracking @ 0x1C0249984 (IPsecDerefOrDisableFwdStateTracking.c)
 *     IPsecDoesPolicyNeedFwdStateTracking @ 0x1C0249B28 (IPsecDoesPolicyNeedFwdStateTracking.c)
 *     IPsecRefOrEnableFwdStateTracking @ 0x1C024A788 (IPsecRefOrEnableFwdStateTracking.c)
 */

__int64 __fastcall IPSecForwardOutboundTunnelFilterCalloutNotifyV4(int a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  unsigned int v8; // eax
  int v9; // edx
  int DoesPolicyNeedFwdStateTracking; // eax

  v5 = IPSecFilterCalloutNotifyCommon(a1);
  v6 = v5;
  if ( !v5 )
  {
    v7 = *(_QWORD *)(a3 + 56);
    if ( !v7 )
      return (unsigned int)WfpReportSysErrorAsNtStatus(
                             v7,
                             (int)"IPSecForwardOutboundTunnelFilterCalloutNotifyV4",
                             -1073741811);
    if ( !*(_QWORD *)(v7 + 72) )
      return (unsigned int)WfpReportSysErrorAsNtStatus(
                             v7,
                             (int)"IPSecForwardOutboundTunnelFilterCalloutNotifyV4",
                             -1073741811);
    v8 = *(_DWORD *)(v7 + 64);
    if ( v8 > 9 )
      return (unsigned int)WfpReportSysErrorAsNtStatus(
                             v7,
                             (int)"IPSecForwardOutboundTunnelFilterCalloutNotifyV4",
                             -1073741811);
    v9 = 532;
    if ( !_bittest(&v9, v8) )
      return (unsigned int)WfpReportSysErrorAsNtStatus(
                             v7,
                             (int)"IPSecForwardOutboundTunnelFilterCalloutNotifyV4",
                             -1073741811);
    DoesPolicyNeedFwdStateTracking = IPsecDoesPolicyNeedFwdStateTracking();
    if ( a1 )
    {
      if ( DoesPolicyNeedFwdStateTracking )
        IPsecDerefOrDisableFwdStateTracking(0LL);
    }
    else if ( DoesPolicyNeedFwdStateTracking )
    {
      return (unsigned int)IPsecRefOrEnableFwdStateTracking(0LL);
    }
  }
  return v6;
}
