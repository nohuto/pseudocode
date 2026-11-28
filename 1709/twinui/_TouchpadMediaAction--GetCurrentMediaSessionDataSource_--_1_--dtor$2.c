/*
 * XREFs of _TouchpadMediaAction::GetCurrentMediaSessionDataSource_::_1_::dtor$2 @ 0x18043FD6E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TouchpadMediaAction::GetCurrentMediaSessionDataSource_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 12);
}
