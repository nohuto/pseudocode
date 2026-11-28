/*
 * XREFs of _ViewInfo::ViewInfo_::_1_::dtor$0 @ 0x1802D50E1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ViewInfo::ViewInfo_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(*(Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> **)(a2 + 64));
}
