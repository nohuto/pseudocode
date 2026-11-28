/*
 * XREFs of IPSecDeleteFromHashTable @ 0x1C0246280
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C0183EFC (IPSecDeleteNsConnEntry.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C0184C0C (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C009318C (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C014C308 (WfpHashtableRemove.c)
 */

char __fastcall IPSecDeleteFromHashTable(_RTL_DYNAMIC_HASH_TABLE_ENTRY *a1)
{
  WfpHashtableRemove(&gIPsecMasterHashTable, a1);
  return WfpRestructureHashtable(&gIPsecMasterHashTable);
}
