/*
 * XREFs of _SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::CreateInstance_::_1_::dtor$0 @ 0x180067109
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::CreateInstance_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((_QWORD *)(a2 + 80));
}
