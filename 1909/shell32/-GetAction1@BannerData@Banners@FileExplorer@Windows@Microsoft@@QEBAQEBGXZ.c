/*
 * XREFs of ?GetAction1@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEBAQEBGXZ @ 0x18054F424
 * Callers:
 *     ?RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x18054F830 (-RefreshData@BannerV1@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
 *     ?RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z @ 0x180550C10 (-RefreshData@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAAJPEAVBannerData@2345@@Z.c)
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
