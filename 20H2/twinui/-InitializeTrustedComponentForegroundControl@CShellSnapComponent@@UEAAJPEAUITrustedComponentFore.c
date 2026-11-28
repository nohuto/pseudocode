/*
 * XREFs of ?InitializeTrustedComponentForegroundControl@CShellSnapComponent@@UEAAJPEAUITrustedComponentForegroundControl@@@Z @ 0x18009CB00
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z @ 0x18005D508 (--4-$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z.c)
 */

__int64 __fastcall CShellSnapComponent::InitializeTrustedComponentForegroundControl(
        CShellSnapComponent *this,
        struct ITrustedComponentForegroundControl *a2)
{
  Microsoft::WRL::ComPtr<ITabletModeController>::operator=(
    &CShellSnapComponent::s_spTrustedComponentForegroundControl,
    (__int64)a2);
  return 0LL;
}
