/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_32aa88012bd4aca253550380fc6a55ba_@@@?$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGHPBV_lambda_32aa88012bd4aca253550380fc6a55ba_@@ABQBGAAPAUNewMenuEntry@@@Z @ 0x69C71111
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ @ 0x69908DB0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ.c)
 *     ??1?$CCaseInsensitiveStringHashTable@PAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@QAE@XZ @ 0x699743A0 (--1-$CCaseInsensitiveStringHashTable@PAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@QAE.c)
 *     ??$Enum@PBV_lambda_32aa88012bd4aca253550380fc6a55ba_@@@?$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEHP6GHPBV_lambda_32aa88012bd4aca253550380fc6a55ba_@@ABQBGAAPAUNewMenuEntry@@@Z0@Z @ 0x69C70E15 (--$Enum@PBV_lambda_32aa88012bd4aca253550380fc6a55ba_@@@-$CSimpleHashTable@PBGPAUNewMenuEntry@@VC.c)
 * Callees:
 *     <none>
 */

int __stdcall CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_32aa88012bd4aca253550380fc6a55ba_>(
        int a1,
        LPVOID *a2,
        int a3)
{
  CoTaskMemFree(*a2);
  return 1;
}
