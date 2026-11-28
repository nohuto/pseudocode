/*
 * XREFs of ?EnsureMinimumSpace@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAXPEBUtagSIZE@@@Z @ 0x180018680
 * Callers:
 *     ?OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@7@HPEAVValue@7@2@Z @ 0x1800181B0 (-OnListenedPropertyChanged@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElem.c)
 * Callees:
 *     ?GetPhysicalMinSize@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAA?AUtagSIZE@@XZ @ 0x1800184D0 (-GetPhysicalMinSize@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAA-AUtagSIZE@@XZ.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::EnsureMinimumSpace(
        Microsoft::Windows::FileExplorer::Banners::Banner *this,
        const struct tagSIZE *a2)
{
  __int64 v4; // r8
  LONG v5; // [rsp+38h] [rbp+10h] BYREF
  LONG v6; // [rsp+3Ch] [rbp+14h]

  Microsoft::Windows::FileExplorer::Banners::Banner::GetPhysicalMinSize(this, &v5);
  v4 = a2->cx < v5 || a2->cy < v6;
  Microsoft::Windows::FileExplorer::Banners::Banner::NotifyAndToggleContainerVisibility(
    (__int64)this,
    (unsigned int)(2 * v4),
    v4);
}
