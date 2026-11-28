/*
 * XREFs of ?GetBackgroundBitmap@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAJUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1804D4068
 * Callers:
 *     ?UpdateImages@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1804D2418 (-UpdateImages@Banner@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

int __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::GetBackgroundBitmap(
        HBITMAP *this,
        struct tagSIZE a2,
        HBITMAP *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( this[31] )
    return Microsoft::Windows::FileExplorer::Banners::BannerData::GetScaledHBitmap(
             (Microsoft::Windows::FileExplorer::Banners::BannerData *)this,
             this[31],
             a2,
             a3);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E5,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)0x80070490LL);
  return -2147023728;
}
