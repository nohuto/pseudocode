/*
 * XREFs of ?IsDefaultNavigationTarget@@YA_NPEBG@Z @ 0x18000F570
 * Callers:
 *     ?FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEBAXPEAUISyncRootManager@@PEBG1_N@Z @ 0x18000F438 (-FireUniqueOpportunityEventForBanners@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AE.c)
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x180555128 (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 * Callees:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@@XZ @ 0x18000F5CC (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@@XZ.c)
 */

char __fastcall IsDefaultNavigationTarget(LPCWCH lpString1)
{
  int FileExplorerDefaultNavigationTarget; // eax
  char v3; // bl
  const WCHAR *v4; // r8

  FileExplorerDefaultNavigationTarget = GetFileExplorerDefaultNavigationTarget();
  v3 = 1;
  if ( FileExplorerDefaultNavigationTarget == 2 )
  {
    v4 = L"::{679f85cb-0220-4080-b29b-5540cc05aab6}";
  }
  else
  {
    if ( FileExplorerDefaultNavigationTarget != 1 )
      return 0;
    v4 = L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
  }
  if ( CompareStringOrdinal(lpString1, -1, v4, -1, 1) != 2 )
    return 0;
  return v3;
}
