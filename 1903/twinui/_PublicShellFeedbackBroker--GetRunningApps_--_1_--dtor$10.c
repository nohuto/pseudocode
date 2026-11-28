/*
 * XREFs of _PublicShellFeedbackBroker::GetRunningApps_::_1_::dtor$10 @ 0x180233FA1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PublicShellFeedbackBroker::GetRunningApps_::_1_::dtor_10(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 10);
}
