/*
 * XREFs of _dynamic_initializer_for__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings__ @ 0x1800017B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x1800A848C (--0BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings__(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *a1)
{
  Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerSettings(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings__);
}
