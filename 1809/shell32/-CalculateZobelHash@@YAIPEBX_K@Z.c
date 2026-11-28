/*
 * XREFs of ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x1800ABF70
 * Callers:
 *     ?_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z @ 0x18000AFB8 (-_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z.c)
 *     ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x18005C03C (-_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x18005C128 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x18005C7F8 (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x1800B6718 (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAVElement@DirectUI@@@Z @ 0x180402538 (-s_LookupEntry@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLi.c)
 *     ?FileClassCalculateHashKeyCallback@@YAIPEBEII@Z @ 0x180419410 (-FileClassCalculateHashKeyCallback@@YAIPEBEII@Z.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x1804F71D8 (-GetQueryId@@YAKPEBG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CalculateZobelHash(unsigned __int8 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r10
  unsigned int i; // eax
  int v4; // r9d

  v2 = 0LL;
  for ( i = 314159269; v2 < a2; i ^= (i >> 2) + 2080 * i + v4 )
    v4 = a1[v2++];
  return i & 0x7FFFFFFF;
}
