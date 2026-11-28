/*
 * XREFs of _CFileSavePickerUIBase::OnFileNameChanged_::_1_::dtor$1 @ 0x18032C927
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFileSavePickerUIBase::OnFileNameChanged_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(*(Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> **)(a2 + 128));
}
