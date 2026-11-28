/*
 * XREFs of IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple @ 0x1C0198500
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1C019765C (IPSecInitiateTunnelKeying.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     IPsecIsTSPolicyIPRangeOnly @ 0x1C019E2B8 (IPsecIsTSPolicyIPRangeOnly.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C02462A0 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 *     IPSecIsOutboundContextFwdPath @ 0x1C024790C (IPSecIsOutboundContextFwdPath.c)
 *     IPsecGetTrafficSelectorPolicyFromOutboundContext @ 0x1C0247A24 (IPsecGetTrafficSelectorPolicyFromOutboundContext.c)
 */

__int64 __fastcall IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  __int64 v5; // rcx
  int v6; // r9d
  unsigned __int16 v7; // ax
  __int64 TrafficSelectorPolicyFromOutboundContext; // rdi
  unsigned __int16 v9; // si
  __int64 v10; // rbx
  unsigned int IsTSPolicyIPRangeOnly; // eax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+28h] [rbp-20h]
  __int64 v17; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( (unsigned int)IPSecIsOutboundContextFwdPath(a1) )
  {
    v7 = 8;
    if ( v6 != 4 )
      v7 = 10;
  }
  else
  {
    v7 = 16;
    if ( v6 != 4 )
      v7 = 18;
  }
  TrafficSelectorPolicyFromOutboundContext = IPsecGetTrafficSelectorPolicyFromOutboundContext(v7, v5, &v17, &v15);
  if ( !TrafficSelectorPolicyFromOutboundContext )
  {
    v9 = 0;
    if ( !(_DWORD)v15 )
      goto LABEL_14;
    do
    {
      v10 = v16 + 32LL * v9;
      IsTSPolicyIPRangeOnly = IPsecIsTSPolicyIPRangeOnly(v10);
      v12 = IPsecComparePkt5TupleWithTrafficSelectors(a2, 0LL, v10, IsTSPolicyIPRangeOnly);
      if ( v12 )
        break;
      v13 = ++v9;
    }
    while ( v9 < (unsigned int)v15 );
    if ( (_DWORD)v15 && !v12 )
      TrafficSelectorPolicyFromOutboundContext = WfpReportSysErrorAsNtStatus(
                                                   v13,
                                                   (int)"IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple",
                                                   -1073741823);
    else
LABEL_14:
      *a3 = v9;
  }
  if ( v17 )
    KfdReleaseFilterContext();
  if ( TrafficSelectorPolicyFromOutboundContext )
    WfpReportErrorIPSec(TrafficSelectorPolicyFromOutboundContext, "IPsecGetMatchingTSPolicyIndexForOutboundPkt5Tuple");
  return TrafficSelectorPolicyFromOutboundContext;
}
