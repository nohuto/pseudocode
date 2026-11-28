/*
 * XREFs of _HostAppEnvironment::_SetupInputSwitchServer_::_1_::dtor$2 @ 0x1804A1063
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HostAppEnvironment::_SetupInputSwitchServer_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 14);
}
