/*
 * XREFs of ?close@window_dc@wil@@SAXU12@@Z @ 0x18057B634
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDC__@@P6AXUwindow_dc@wil@@@Z$1?close@23@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U23@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18057A14C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHDC__@@P6AXUwindow_dc@wil@@@Z$1-close.c)
 *     ?SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H@Z @ 0x18057AC80 (-SetBodyTextHeight@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAVElement@DirectUI@@H.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::window_dc::close(__int64 a1)
{
  return ReleaseDC(*(HWND *)(a1 + 8), *(HDC *)a1);
}
