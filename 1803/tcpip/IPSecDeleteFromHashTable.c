/*
 * XREFs of IPSecDeleteFromHashTable @ 0x1C0223C8C
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C0176638 (IPSecDeleteNsConnEntry.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C0177370 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     WfpHashtableRemove @ 0x1C01439A0 (WfpHashtableRemove.c)
 *     WfpRestructureHashtable @ 0x1C01439C4 (WfpRestructureHashtable.c)
 */

char __fastcall IPSecDeleteFromHashTable(_RTL_DYNAMIC_HASH_TABLE_ENTRY *a1)
{
  WfpHashtableRemove(&gIPsecMasterHashTable, a1);
  return WfpRestructureHashtable(&gIPsecMasterHashTable);
}
