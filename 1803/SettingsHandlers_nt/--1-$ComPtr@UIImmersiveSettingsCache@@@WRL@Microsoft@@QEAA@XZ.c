/*
 * XREFs of ??1?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAA@XZ @ 0x1801C1428
 * Callers:
 *     _SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetValueHelper_::_1_::dtor$0 @ 0x1801E23D2 (_SystemSettings--VirtualDesktops--DropDownBooleanSettingHelper--GetValueHelper_--_1_--dtor$0.c)
 *     _SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::NotifySettingChanged_::_1_::dtor$0 @ 0x1801E24CB (_SystemSettings--VirtualDesktops--DropDownBooleanSettingHelper--NotifySettingChanged_--_1_--dtor.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::~ComPtr<IImmersiveSettingsCache>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
