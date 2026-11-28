/*
 * XREFs of ??1_lambda_61f6224c0980ca8388a5a985b192704f_@@QEAA@XZ @ 0x1801711C0
 * Callers:
 *     _DesktopAppXImmersiveBrokerInterop::[IDesktopAppXImmersiveBrokerInterop]::ActivateFromTile_::_1_::dtor$5 @ 0x1801718B9 (_DesktopAppXImmersiveBrokerInterop--[IDesktopAppXImmersiveBrokerInterop]--ActivateF_ea_1801718B9.c)
 * Callees:
 *     ??1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ @ 0x180171214 (--1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ.c)
 */

void __fastcall _lambda_61f6224c0980ca8388a5a985b192704f_::~_lambda_61f6224c0980ca8388a5a985b192704f_(
        _lambda_61f6224c0980ca8388a5a985b192704f_ *this)
{
  DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile((_lambda_61f6224c0980ca8388a5a985b192704f_ *)((char *)this + 8));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
