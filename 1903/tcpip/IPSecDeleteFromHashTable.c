/*
 * XREFs of IPSecDeleteFromHashTable @ 0x1C0248F9C
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C019E9F8 (IPSecDeleteNsConnEntry.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C019F734 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00910A0 (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C0176D84 (WfpHashtableRemove.c)
 */

char __fastcall IPSecDeleteFromHashTable(_RTL_DYNAMIC_HASH_TABLE_ENTRY *a1)
{
  WfpHashtableRemove(&gIPsecMasterHashTable, a1);
  return WfpRestructureHashtable(&gIPsecMasterHashTable);
}
