/*
 * XREFs of ?Initialize@SnapServiceProvider@@UEAAJAEBUSnapServiceProviderInitParams@@@Z @ 0x18004C1D0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z @ 0x18004C0F8 (--4-$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAAAEAV012@PEAUITabletModeController@@@Z.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x18004C16C (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 */

__int64 __fastcall SnapServiceProvider::Initialize(
        SnapServiceProvider *this,
        const struct SnapServiceProviderInitParams *a2)
{
  Microsoft::WRL::ComPtr<ITabletModeController>::operator=((__int64 *)this + 3, *(_QWORD *)a2);
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)this + 4, *((_QWORD *)a2 + 1));
  return 0LL;
}
