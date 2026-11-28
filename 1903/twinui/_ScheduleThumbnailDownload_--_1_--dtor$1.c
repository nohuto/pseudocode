/*
 * XREFs of _ScheduleThumbnailDownload_::_1_::dtor$1 @ 0x18030F80C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ScheduleThumbnailDownload_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 7);
}
