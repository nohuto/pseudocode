/*
 * XREFs of ??0BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1800A848C
 * Callers:
 *     _dynamic_initializer_for__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings__ @ 0x1800017B0 (_dynamic_initializer_for__Microsoft--Windows--FileExplorer--Banners--BannerDataModel--s_bannerSe.c)
 * Callees:
 *     <none>
 */

int *__fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerSettings(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  int *result; // rax

  Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings = 14400;
  stru_18067D4B8.Ptr = 0LL;
  dword_18067D484 = 604800;
  result = &Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings;
  byte_18067D488 = 0;
  *(_OWORD *)&xmmword_18067D490 = 0LL;
  unk_18067D4A0 = 0LL;
  byte_18067D4B0 = 1;
  return result;
}
