/*
 * XREFs of ??1?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAA@XZ @ 0x18019499C
 * Callers:
 *     _SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetValueHelper_::_1_::dtor$0 @ 0x1801B6C36 (_SystemSettings--VirtualDesktops--DropDownBooleanSettingHelper--GetValueHelper_--_1_--dtor$0.c)
 *     _SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::NotifySettingChanged_::_1_::dtor$0 @ 0x1801B6D3F (_SystemSettings--VirtualDesktops--DropDownBooleanSettingHelper--NotifySettingChanged_--_1_--dtor.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::~ComPtr<IImmersiveSettingsCache>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
