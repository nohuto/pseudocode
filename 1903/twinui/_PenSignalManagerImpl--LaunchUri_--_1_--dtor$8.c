/*
 * XREFs of _PenSignalManagerImpl::LaunchUri_::_1_::dtor$8 @ 0x1800C1D6E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PenSignalManagerImpl::LaunchUri_::_1_::dtor_8(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 10);
}
