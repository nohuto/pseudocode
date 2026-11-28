/*
 * XREFs of _CPickerController::_PerformPostPickerTasks_::_1_::dtor$2 @ 0x18036EC5F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPickerController::_PerformPostPickerTasks_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 10);
}
