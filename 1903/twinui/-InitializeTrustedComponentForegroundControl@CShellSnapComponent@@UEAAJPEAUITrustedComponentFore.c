/*
 * XREFs of ?InitializeTrustedComponentForegroundControl@CShellSnapComponent@@UEAAJPEAUITrustedComponentForegroundControl@@@Z @ 0x180048A40
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z @ 0x180048A60 (--4-$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z.c)
 */

__int64 __fastcall CShellSnapComponent::InitializeTrustedComponentForegroundControl(
        CShellSnapComponent *this,
        ITabletModeController *pForegroundControl)
{
  Microsoft::WRL::ComPtr<ITabletModeController>::operator=(
    (Microsoft::WRL::ComPtr<ITabletModeController> *)&CShellSnapComponent::s_spTrustedComponentForegroundControl,
    pForegroundControl);
  return 0LL;
}
