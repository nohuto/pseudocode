/*
 * XREFs of _CSharePickerExperienceManager::OnViewUncloaking_::_1_::dtor$4 @ 0x18024C6ED
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSharePickerExperienceManager::OnViewUncloaking_::_1_::dtor_4(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 10);
}
