/*
 * XREFs of ?SetServiceProvider@TouchpadSettingsManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180062200
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x18006221C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 */

__int64 __fastcall TouchpadSettingsManager::SetServiceProvider(
        TouchpadSettingsManager *this,
        IServiceProvider *serviceProvider)
{
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(&this->m_serviceProvider, serviceProvider);
  return 0LL;
}
