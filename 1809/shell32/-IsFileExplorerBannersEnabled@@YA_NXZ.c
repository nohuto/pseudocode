/*
 * XREFs of ?IsFileExplorerBannersEnabled@@YA_NXZ @ 0x18001F654
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x1800113E0 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 *     _lambda_acce0fa12ed3983dd18ddbfd3eee79ac_::_lambda_invoker_cdecl_ @ 0x18001ED60 (_lambda_acce0fa12ed3983dd18ddbfd3eee79ac_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     <none>
 */

bool IsFileExplorerBannersEnabled(void)
{
  return SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"ShowSyncProviderNotifications",
           1);
}
