/*
 * XREFs of IPSecLookupSaByIPAddresesAndFilter @ 0x1C02499B8
 * Callers:
 *     IPsecTransformClearTextPacket @ 0x1C019AEC0 (IPsecTransformClearTextPacket.c)
 *     IPSecDetermineSaMatchInbound @ 0x1C019EE0C (IPSecDetermineSaMatchInbound.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1C019EEF8 (IPSecDetermineSaMatchOutbound.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C023F534 (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C0240228 (IPSecFindDuplicateOutboundSA.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0176318 (WfpReportAppErrorAsNtStatus.c)
 *     WfpTraceEnterFunction @ 0x1C01769D8 (WfpTraceEnterFunction.c)
 *     IPSecGetSAFromTrafficHashEntry @ 0x1C02404E8 (IPSecGetSAFromTrafficHashEntry.c)
 *     IPSecLookupInHashTable @ 0x1C024907C (IPSecLookupInHashTable.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C024A41C (IPSecTraceFilterFromIndexingInfo.c)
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
  v7 = IPSecLookupInHashTable(a1, (int *)qword_1C020BCC0[v4]);
  if ( !v7 )
    return WfpReportAppErrorAsNtStatus(v8, (int)"IPSecLookupSaByIPAddresesAndFilter", -1073741198);
  *a3 = IPSecGetSAFromTrafficHashEntry(a1, (__int64)v7);
  return v5;
}
