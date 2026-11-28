/*
 * XREFs of ?OnSingletonDeinit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x1801A5270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Deinitialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAXXZ @ 0x1801A21C0 (-Deinitialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?_ShutdownRegistryChangeListener@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@UIRegistryChangeListener@@@WRL@Microsoft@@@Z @ 0x1801A594C (-_ShutdownRegistryChangeListener@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJAEAV-$.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowSingleton::OnSingletonDeinit(
        SystemSettings::Personalization::CSlideshowSingleton *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  SystemSettings::Personalization::CSlideshowFolderHelper::Deinitialize((SystemSettings::Personalization::CSlideshowSingleton *)((char *)this + 176));
  *((_DWORD *)this + 236) = 1;
  *((_BYTE *)this + 948) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 121);
  SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(v2, (char *)this + 976);
  SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(v3, (char *)this + 984);
  SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(v4, (char *)this + 992);
  SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(v5, (char *)this + 1000);
}
