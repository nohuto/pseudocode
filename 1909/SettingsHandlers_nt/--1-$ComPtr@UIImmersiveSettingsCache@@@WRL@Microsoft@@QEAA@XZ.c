/*
 * XREFs of ??1?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAA@XZ @ 0x1801954FC
 * Callers:
 *     _SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetValueHelper_::_1_::dtor$0 @ 0x1801B7966 (_SystemSettings--VirtualDesktops--DropDownBooleanSettingHelper--GetValueHelper_--_1_--dtor$0.c)
 *     _SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::NotifySettingChanged_::_1_::dtor$0 @ 0x1801B7A6F (_SystemSettings--VirtualDesktops--DropDownBooleanSettingHelper--NotifySettingChanged_--_1_--dtor.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::~ComPtr<IImmersiveSettingsCache>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
