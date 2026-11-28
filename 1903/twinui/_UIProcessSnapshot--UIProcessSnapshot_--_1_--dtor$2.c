/*
 * XREFs of _UIProcessSnapshot::UIProcessSnapshot_::_1_::dtor$2 @ 0x180244DA7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall UIProcessSnapshot::UIProcessSnapshot_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)(*(_QWORD *)(a2 + 56) + 40LL));
}
