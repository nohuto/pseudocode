/*
 * XREFs of ??0BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x180052520
 * Callers:
 *     _dynamic_initializer_for__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings__ @ 0x180002880 (_dynamic_initializer_for__Microsoft--Windows--FileExplorer--Banners--BannerDataModel--s_bannerSe.c)
 * Callees:
 *     <none>
 */

int *__fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerSettings(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  int *result; // rax

  Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings = 14400;
  stru_1806D7398.Ptr = 0LL;
  dword_1806D7364 = 604800;
  result = &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings;
  byte_1806D7368 = 0;
  *(_OWORD *)&xmmword_1806D7370 = 0LL;
  xmmword_1806D7380 = 0LL;
  byte_1806D7390 = 1;
  return result;
}
