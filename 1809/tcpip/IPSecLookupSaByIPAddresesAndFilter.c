/*
 * XREFs of IPSecLookupSaByIPAddresesAndFilter @ 0x1C0245748
 * Callers:
 *     IPsecTransformClearTextPacket @ 0x1C0199DF0 (IPsecTransformClearTextPacket.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C019DC98 (IPSecDetermineSaMatchInbound.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C019DD84 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C023B42C (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C023C100 (IPSecFindDuplicateOutboundSA.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0174EB8 (WfpReportAppErrorAsNtStatus.c)
 *     WfpTraceEnterFunction @ 0x1C0175560 (WfpTraceEnterFunction.c)
 *     IPSecGetSAFromTrafficHashEntry @ 0x1C023C3C0 (IPSecGetSAFromTrafficHashEntry.c)
 *     IPSecLookupInHashTable @ 0x1C0244E20 (IPSecLookupInHashTable.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C02461BC (IPSecTraceFilterFromIndexingInfo.c)
 */

__int64 __fastcall IPSecLookupSaByIPAddresesAndFilter(__int64 a1, unsigned __int8 a2, __int64 *a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rax
  __int64 v8; // rcx

  v4 = a2;
  v5 = 0LL;
  *a3 = 0LL;
  WfpTraceEnterFunction("IPSecLookupSaByIPAddresesAndFilter");
  IPSecTraceFilterFromIndexingInfo(a1);
  v7 = IPSecLookupInHashTable(a1, (int *)qword_1C0207F80[v4]);
  if ( !v7 )
    return WfpReportAppErrorAsNtStatus(v8, (int)"IPSecLookupSaByIPAddresesAndFilter", -1073741198);
  *a3 = IPSecGetSAFromTrafficHashEntry(a1, (__int64)v7);
  return v5;
}
