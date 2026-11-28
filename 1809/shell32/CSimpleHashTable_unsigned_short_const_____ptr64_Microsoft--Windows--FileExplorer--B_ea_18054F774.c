/*
 * XREFs of CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_30e5ab1763768e0e486cbdf09cbbf3ed___ @ 0x18054F774
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x180080CD0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 * Callees:
 *     ?SetPendingDeletion@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAXXZ @ 0x180553238 (-SetPendingDeletion@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_30e5ab1763768e0e486cbdf09cbbf3ed___(
        __int64 a1,
        __int64 a2,
        Microsoft::Windows::FileExplorer::Banners::BannerData **a3)
{
  Microsoft::Windows::FileExplorer::Banners::BannerData::SetPendingDeletion(*a3);
  return 1LL;
}
