/*
 * XREFs of _CCurrentLocationRequest::v_OnCompleted_::_1_::dtor$0 @ 0x18032A6C5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CCurrentLocationRequest::v_OnCompleted_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 12);
}
