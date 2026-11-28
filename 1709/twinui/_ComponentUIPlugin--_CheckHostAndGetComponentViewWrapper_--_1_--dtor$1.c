/*
 * XREFs of _ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper_::_1_::dtor$1 @ 0x1801115AC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 6);
}
