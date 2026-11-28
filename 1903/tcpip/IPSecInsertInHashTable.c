/*
 * XREFs of IPSecInsertInHashTable @ 0x1C0249000
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x1C0246DD8 (IPSecCreateNsConnentryInbound.c)
 *     IPSecAddInboundSaToLarvalIndex @ 0x1C02491DC (IPSecAddInboundSaToLarvalIndex.c)
 *     IPSecAddInboundSaToTrafficIndex @ 0x1C024922C (IPSecAddInboundSaToTrafficIndex.c)
 *     IPSecAddOutboundSaToTrafficIndex @ 0x1C0249334 (IPSecAddOutboundSaToTrafficIndex.c)
 *     IPSecInsertSAIntoSPIIndex @ 0x1C0249844 (IPSecInsertSAIntoSPIIndex.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00910A0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00910F0 (WfpHashtableInsert.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInsertInHashTable(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2, int *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx

  v5 = (*((__int64 (**)(void))a3 + 1))() << gIPsecNumHashEntryBits;
  a2->Signature = v5;
  a2->Signature = v5 | *a3;
  v6 = WfpHashtableInsert(&gIPsecMasterHashTable, a2);
  v7 = v6;
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPSecInsertInHashTable");
  else
    WfpRestructureHashtable(&gIPsecMasterHashTable);
  return v7;
}
