/*
 * XREFs of _ViewInfoAuto::_ViewInfoAuto_::_1_::dtor$1 @ 0x1802D59DF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ViewInfoAuto::_ViewInfoAuto_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 9);
}
