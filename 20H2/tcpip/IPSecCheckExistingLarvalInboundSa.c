/*
 * XREFs of IPSecCheckExistingLarvalInboundSa @ 0x1C0248914
 * Callers:
 *     IPSecCheckExistingLarvalInboundSaFailover @ 0x1C01856B8 (IPSecCheckExistingLarvalInboundSaFailover.c)
 *     IPSecFindDuplicateInboundLarvalSA @ 0x1C023EC20 (IPSecFindDuplicateInboundLarvalSA.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C024CD94 (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     WfpTraceEnterFunction @ 0x1C014D5AC (WfpTraceEnterFunction.c)
 *     IPSecLookupInHashTable @ 0x1C0248360 (IPSecLookupInHashTable.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C02498BC (IPSecTraceFilterFromIndexingInfo.c)
 */

__int64 __fastcall IPSecCheckExistingLarvalInboundSa(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax

  v4 = 0;
  WfpTraceEnterFunction("IPSecCheckExistingLarvalInboundSa");
  IPSecTraceFilterFromIndexingInfo(a1);
  *(_DWORD *)(a1 + 188) |= 0x10u;
  v5 = IPSecLookupInHashTable(a1, (int *)qword_1C020BC18);
  if ( v5 )
  {
    v4 = 1;
    if ( a2 )
      *a2 = (char *)v5 - 64;
  }
  *(_DWORD *)(a1 + 188) &= ~0x10u;
  return v4;
}
