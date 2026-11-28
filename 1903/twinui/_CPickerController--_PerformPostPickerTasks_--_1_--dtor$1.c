/*
 * XREFs of _CPickerController::_PerformPostPickerTasks_::_1_::dtor$1 @ 0x18033B890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CPickerController::_PerformPostPickerTasks_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 34);
}
