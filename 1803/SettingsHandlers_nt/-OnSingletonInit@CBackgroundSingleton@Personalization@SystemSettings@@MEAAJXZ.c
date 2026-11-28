/*
 * XREFs of ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801A03B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x18019FC70 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 *     ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z @ 0x1801A2958 (-Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x18020843C (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::OnSingletonInit(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v5; // ebx
  __int64 v6; // rdx
  SystemSettings::Personalization::CBackgroundSingleton *v8; // rcx
  const unsigned __int16 *v9; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = SystemSettings::Personalization::CSlideshowFolderHelper::Initialize(
         (SystemSettings::Personalization::CBackgroundSingleton *)((char *)this + 176),
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
         a3,
         a4,
         L"BackgroundSlideshow",
         v9,
         L"Microsoft\\Windows\\BackgroundSlideshow",
         L"Software\\AppDataLow\\Software\\Microsoft\\Windows\\CurrentVersion\\Background",
         1u);
  if ( v5 < 0 )
  {
    v6 = 74LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 120);
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    L"Control Panel\\Desktop",
    0LL,
    SystemSettings::Personalization::CBackgroundSingleton::RegistryChangeCallback_BackgroundWallpaper,
    this,
    (char *)this + 960);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 121);
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
    1LL,
    SystemSettings::Personalization::CBackgroundSingleton::RegistryChangeCallback_BackgroundWallpaperHistory,
    this,
    (char *)this + 968);
  v5 = SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory(v8);
  if ( v5 < 0 )
  {
    v6 = 92LL;
    goto LABEL_3;
  }
  return 0LL;
}
