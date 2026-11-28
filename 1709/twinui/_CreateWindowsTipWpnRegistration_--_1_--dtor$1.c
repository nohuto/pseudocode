/*
 * XREFs of _CreateWindowsTipWpnRegistration_::_1_::dtor$1 @ 0x1800F7A5B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CreateWindowsTipWpnRegistration_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 10);
}
