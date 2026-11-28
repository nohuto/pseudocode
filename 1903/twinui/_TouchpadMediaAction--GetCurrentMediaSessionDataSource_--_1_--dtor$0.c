/*
 * XREFs of _TouchpadMediaAction::GetCurrentMediaSessionDataSource_::_1_::dtor$0 @ 0x1803F8708
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TouchpadMediaAction::GetCurrentMediaSessionDataSource_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 14);
}
