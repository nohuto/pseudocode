/*
 * XREFs of _SendRequest_::_1_::dtor$1 @ 0x180255F4B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SendRequest_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)(a2 + 72));
}
