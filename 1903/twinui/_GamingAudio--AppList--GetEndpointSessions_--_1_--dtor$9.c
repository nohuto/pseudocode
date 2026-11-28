/*
 * XREFs of _GamingAudio::AppList::GetEndpointSessions_::_1_::dtor$9 @ 0x18025BED6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GamingAudio::AppList::GetEndpointSessions_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(*(Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> **)(a2 + 128));
}
