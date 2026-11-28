/*
 * XREFs of ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x180033F7C
 * Callers:
 *     ?s_LookupEntry@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@Z @ 0x1800151B4 (-s_LookupEntry@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAV.c)
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x180034D98 (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x180093ED8 (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 *     ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x1800AB8D8 (-_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x1800AB9B4 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAVElement@DirectUI@@@Z @ 0x180401B68 (-s_LookupEntry@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLi.c)
 *     ?FileClassCalculateHashKeyCallback@@YAIPEBEII@Z @ 0x1804171E0 (-FileClassCalculateHashKeyCallback@@YAIPEBEII@Z.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x1804F768C (-GetQueryId@@YAKPEBG@Z.c)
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
