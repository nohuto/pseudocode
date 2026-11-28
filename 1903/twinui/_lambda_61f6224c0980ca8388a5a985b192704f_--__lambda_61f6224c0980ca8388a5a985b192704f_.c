/*
 * XREFs of _lambda_61f6224c0980ca8388a5a985b192704f_::__lambda_61f6224c0980ca8388a5a985b192704f_ @ 0x1801941D4
 * Callers:
 *     _DesktopAppXImmersiveBrokerInterop::[IDesktopAppXImmersiveBrokerInterop]::ActivateFromTile_::_1_::dtor$5 @ 0x180194849 (_DesktopAppXImmersiveBrokerInterop--[IDesktopAppXImmersiveBrokerInterop]--ActivateF_ea_180194849.c)
 * Callees:
 *     ??1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ @ 0x1801941FC (--1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_61f6224c0980ca8388a5a985b192704f_::__lambda_61f6224c0980ca8388a5a985b192704f_(__int64 a1)
{
  DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile((DesktopAppXProvider::ImmersiveInterop_ActivateFromTile *)(a1 + 8));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)a1);
}
