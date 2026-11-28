/*
 * XREFs of ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801729E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?8UIThemeManager2@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIThemeManager2@@@01@$$T@Z @ 0x18001E370 (--$-8UIThemeManager2@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIThemeManager2@@@01@$$T@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001E924 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x18017223C (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 *     ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z @ 0x18017519C (-Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801DBFCC (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::OnSingletonInit(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  HRESULT Instance; // ebx
  __int64 v6; // rdx
  SystemSettings::Personalization::CBackgroundSingleton *v8; // rcx
  __int64 *ppv; // rax
  const unsigned __int16 *v10; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Instance = SystemSettings::Personalization::CSlideshowFolderHelper::Initialize(
               (SystemSettings::Personalization::CBackgroundSingleton *)((char *)this + 176),
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
               a3,
               a4,
               L"BackgroundSlideshow",
               v10,
               L"Microsoft\\Windows\\BackgroundSlideshow",
               L"Software\\AppDataLow\\Software\\Microsoft\\Windows\\CurrentVersion\\Background",
               1u);
  if ( Instance < 0 )
  {
    v6 = 70LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 121);
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    L"Control Panel\\Desktop",
    0LL,
    SystemSettings::Personalization::CBackgroundSingleton::RegistryChangeCallback_BackgroundWallpaper,
    this,
    (char *)this + 968);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 122);
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
    1LL,
    SystemSettings::Personalization::CBackgroundSingleton::RegistryChangeCallback_BackgroundWallpaperHistory,
    this,
    (char *)this + 976);
  Instance = SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory(v8);
  if ( Instance < 0 )
  {
    v6 = 88LL;
    goto LABEL_3;
  }
  if ( Microsoft::WRL::operator==<IThemeManager2>((_QWORD *)this + 120) )
  {
    ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)this + 120);
    Instance = CoCreateInstance(
                 &CLSID_ThemeManager2,
                 0LL,
                 1u,
                 &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000,
                 (LPVOID *)ppv);
    if ( Instance < 0 )
    {
      v6 = 92LL;
      goto LABEL_3;
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 120) + 24LL))(
                 *((_QWORD *)this + 120),
                 1LL);
    if ( Instance < 0 )
    {
      v6 = 93LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
