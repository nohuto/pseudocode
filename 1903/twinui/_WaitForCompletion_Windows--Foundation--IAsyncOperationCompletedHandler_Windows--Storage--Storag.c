/*
 * XREFs of _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate::Invoke @ 0x18004ABE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Storage::StorageFile____Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile______::_2_::FTMEventDelegate::Invoke(
        Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> *__formal,
        ABI::Windows::Foundation::AsyncStatus status,
        int a3)
{
  LODWORD(__formal[6].__vftable) = a3;
  SetEvent(__formal[7].__vftable);
  return 0LL;
}
