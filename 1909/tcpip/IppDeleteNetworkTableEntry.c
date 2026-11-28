/*
 * XREFs of IppDeleteNetworkTableEntry @ 0x1C01899A8
 * Callers:
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C009D660 (IppPersistAndDeleteLocationTableForNetwork.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDeleteNetworkTableEntry(_RTL_DYNAMIC_HASH_TABLE_ENTRY *P)
{
  _LIST_ENTRY *Blink; // rcx

  RtlRemoveEntryHashTable(&HashTable, P, 0LL);
  Blink = P[3].Linkage.Blink;
  if ( Blink )
    ExFreePoolWithTag(Blink, 0x78436246u);
  ExFreePoolWithTag(P, 0x636C5049u);
  --dword_1C020ADD0;
  return 0LL;
}
