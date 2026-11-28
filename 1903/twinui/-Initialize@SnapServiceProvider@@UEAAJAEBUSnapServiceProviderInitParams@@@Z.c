/*
 * XREFs of ?Initialize@SnapServiceProvider@@UEAAJAEBUSnapServiceProviderInitParams@@@Z @ 0x180058210
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z @ 0x180048A60 (--4-$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800581AC (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 */

__int64 __fastcall SnapServiceProvider::Initialize(
        SnapServiceProvider *this,
        const SnapServiceProviderInitParams *params)
{
  Microsoft::WRL::ComPtr<ITabletModeController>::operator=(
    (Microsoft::WRL::ComPtr<ITabletModeController> *)&this->m_viewCollection,
    (ITabletModeController *)params->viewCollection);
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(
    (Microsoft::WRL::ComPtr<IPriviledgedPositioner> *)&this->m_monitorManager,
    (IPriviledgedPositioner *)params->monitorManager);
  return 0LL;
}
