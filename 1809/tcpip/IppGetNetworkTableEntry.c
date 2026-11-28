/*
 * XREFs of IppGetNetworkTableEntry @ 0x1C00A7C64
 * Callers:
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C00A799C (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C00A7B6C (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C00A7DA4 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IpNlpFeatureFallbackCheck @ 0x1C0188370 (IpNlpFeatureFallbackCheck.c)
 *     IpNlpFeatureFallbackUpdate @ 0x1C01885A0 (IpNlpFeatureFallbackUpdate.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C018884C (IppLocalitySetManagedAddressConfig.c)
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
