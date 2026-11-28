/*
 * XREFs of _SttExperienceManager::AddMessage_::_1_::dtor$20 @ 0x1803E95E8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SttExperienceManager::AddMessage_::_1_::dtor_20(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 12);
}
