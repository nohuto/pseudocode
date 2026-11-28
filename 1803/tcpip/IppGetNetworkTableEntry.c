/*
 * XREFs of IppGetNetworkTableEntry @ 0x1C008C91C
 * Callers:
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C007CD70 (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0087684 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C008C79C (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C01611E0 (IpNlpFeatureFallbackCheck.c)
 *     IpNlpFeatureFallbackUpdate @ 0x1C01613F0 (IpNlpFeatureFallbackUpdate.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C016182C (IppLocalitySetManagedAddressConfig.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppGetNetworkTableEntry(__int128 *a1)
{
  unsigned int v1; // eax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a1;
  v1 = RtlCompute37Hash((unsigned int)g_37HashSeed, &v3, 16LL);
  return RtlLookupEntryHashTable(&HashTable, v1, 0LL);
}
