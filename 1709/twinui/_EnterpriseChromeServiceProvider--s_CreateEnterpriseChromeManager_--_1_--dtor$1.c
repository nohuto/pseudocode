/*
 * XREFs of _EnterpriseChromeServiceProvider::s_CreateEnterpriseChromeManager_::_1_::dtor$1 @ 0x180238A5E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EnterpriseChromeServiceProvider::s_CreateEnterpriseChromeManager_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 12);
}
