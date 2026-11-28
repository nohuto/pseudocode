/*
 * XREFs of IppGetNetworkTableEntry @ 0x1C009C324
 * Callers:
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C009BEB0 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C009BF90 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C009C22C (IppLoadOrCreateLocationTableForNetwork.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C0189B20 (IpNlpFeatureFallbackCheck.c)
 *     IpNlpFeatureFallbackUpdate @ 0x1C0189D60 (IpNlpFeatureFallbackUpdate.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C018A01C (IppLocalitySetManagedAddressConfig.c)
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
