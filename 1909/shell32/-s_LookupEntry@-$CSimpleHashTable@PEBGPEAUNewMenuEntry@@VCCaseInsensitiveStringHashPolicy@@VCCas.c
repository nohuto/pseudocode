/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180497B48
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x18002C260 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@@Z @ 0x1804964DC (-AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAUNewM.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x180497980 (-_AddUpdateItem@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCa.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180497A74 (-_RehashTable@-$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCa.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@PEAPEAV23456@@Z @ 0x1805562A8 (-_AddUpdateItem@-$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VC.c)
 * Callees:
 *     ?CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SAIPEBGI@Z @ 0x18049686C (-CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SAIPEBGI@Z.c)
 *     ?CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z @ 0x180496A84 (-CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 **a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  int v8; // eax

  v6 = CCaseInsensitiveStringHashPolicy::CalculateHashKey(*a3, a2);
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(a1 + 24LL * v6);
    if ( v8 != 2 )
      break;
    if ( v7 == -1 )
    {
      v7 = v6;
      goto LABEL_8;
    }
LABEL_6:
    if ( v8 == 1 && CCaseInsensitiveStringCompare::CompareKey(*(const WCHAR **)(a1 + 24LL * v6 + 8), *a3) )
      return a1 + 24LL * v6;
LABEL_8:
    v6 = (v6 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v6 = v7;
  return a1 + 24LL * v6;
}
