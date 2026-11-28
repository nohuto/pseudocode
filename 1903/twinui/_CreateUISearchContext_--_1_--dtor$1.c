/*
 * XREFs of _CreateUISearchContext_::_1_::dtor$1 @ 0x18023CCF6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CreateUISearchContext_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 18);
}
