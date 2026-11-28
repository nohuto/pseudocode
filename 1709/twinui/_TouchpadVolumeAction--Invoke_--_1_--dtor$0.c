/*
 * XREFs of _TouchpadVolumeAction::Invoke_::_1_::dtor$0 @ 0x180440280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TouchpadVolumeAction::Invoke_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 10);
}
