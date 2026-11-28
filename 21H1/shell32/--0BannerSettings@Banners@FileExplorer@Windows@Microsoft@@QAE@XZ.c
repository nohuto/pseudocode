/*
 * XREFs of ??0BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAE@XZ @ 0x69961017
 * Callers:
 *     _dynamic_initializer_for__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings__ @ 0x698A49F0 (_dynamic_initializer_for__Microsoft--Windows--FileExplorer--Banners--BannerDataModel--s_bannerSe.c)
 * Callees:
 *     <none>
 */

int *__thiscall Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerSettings(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  int *result; // eax

  Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings = 14400;
  byte_69D445E8 = 0;
  dword_69D445EC = 0;
  dword_69D445F0 = 0;
  dword_69D445F4 = 0;
  dword_69D445F8 = 0;
  dword_69D44600 = 0;
  result = &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings;
  dword_69D445E4 = 604800;
  byte_69D445FC = 1;
  return result;
}
