/*
 * XREFs of _PenSignalManagerImpl::LaunchUri_::_1_::dtor$5 @ 0x1800C1D4A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PenSignalManagerImpl::LaunchUri_::_1_::dtor_5(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 11);
}
