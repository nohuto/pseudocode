/*
 * XREFs of _CAppInstanceFolder::GetUIObjectOf_::_1_::dtor$4 @ 0x180344009
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceFolder::GetUIObjectOf_::_1_::dtor_4(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 22);
}
