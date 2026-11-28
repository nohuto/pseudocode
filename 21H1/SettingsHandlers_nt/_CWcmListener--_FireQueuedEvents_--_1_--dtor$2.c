/*
 * XREFs of _CWcmListener::_FireQueuedEvents_::_1_::dtor$2 @ 0x180256248
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CWcmListener::_FireQueuedEvents_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)(a2 + 32));
}
