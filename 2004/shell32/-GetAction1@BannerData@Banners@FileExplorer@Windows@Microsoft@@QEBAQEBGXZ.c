/*
 * XREFs of ?GetAction1@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAQEBGXZ @ 0x18057A534
 * Callers:
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x18057A8D0 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x18057BC20 (-RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::GetAction1(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  _WORD *v1; // rdx
  const unsigned __int16 *result; // rax
  char v3; // cl

  v1 = (_WORD *)*((_QWORD *)this + 13);
  result = 0LL;
  if ( !v1 || (v3 = 0, !*v1) )
    v3 = 1;
  if ( !v3 )
    return v1;
  return result;
}
