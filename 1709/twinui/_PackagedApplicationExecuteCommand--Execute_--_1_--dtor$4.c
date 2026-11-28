/*
 * XREFs of _PackagedApplicationExecuteCommand::Execute_::_1_::dtor$4 @ 0x1801DCC5F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PackagedApplicationExecuteCommand::Execute_::_1_::dtor_4(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 8);
}
