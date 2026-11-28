/*
 * XREFs of ?OnSingletonDeinit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x1801729A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShutdownRegistryChangeListener@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@UIRegistryChangeListener@@@WRL@Microsoft@@@Z @ 0x180172D28 (-_ShutdownRegistryChangeListener@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJAEAV-$.c)
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::OnSingletonDeinit(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  __int64 v2; // rcx

  SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(this, (char *)this + 968);
  SystemSettings::Personalization::CSlideshowSingleton::_ShutdownRegistryChangeListener(v2, (char *)this + 976);
  SystemSettings::Personalization::CSlideshowFolderHelper::Deinitialize((SystemSettings::Personalization::CBackgroundSingleton *)((char *)this + 176));
}
