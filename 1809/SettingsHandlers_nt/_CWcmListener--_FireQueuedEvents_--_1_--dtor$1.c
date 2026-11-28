/*
 * XREFs of _CWcmListener::_FireQueuedEvents_::_1_::dtor$1 @ 0x18022D4F2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CWcmListener::_FireQueuedEvents_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((_QWORD *)(a2 + 32));
}
