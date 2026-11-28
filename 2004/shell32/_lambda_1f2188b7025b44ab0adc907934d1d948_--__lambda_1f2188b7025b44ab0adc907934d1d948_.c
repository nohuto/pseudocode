/*
 * XREFs of _lambda_1f2188b7025b44ab0adc907934d1d948_::__lambda_1f2188b7025b44ab0adc907934d1d948_ @ 0x18011F4E4
 * Callers:
 *     _winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Storage::IStorageItem_::AsyncOperationCompletedHandler_winrt::Windows::Storage::IStorageItem___lambda_141beb1e0dd830a24577016cb304b4a5____::_1_::dtor$0 @ 0x18011E654 (_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--Storage--IStorageIte.c)
 *     _winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Storage::StorageFolder_::AsyncOperationCompletedHandler_winrt::Windows::Storage::StorageFolder___lambda_14d14f4cce37e3f51f99b16c89cd6321____::_1_::dtor$0 @ 0x18011E6F8 (_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--Storage--StorageFold.c)
 *     _winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool_::AsyncOperationCompletedHandler_bool___lambda_1f2188b7025b44ab0adc907934d1d948____::_1_::dtor$0 @ 0x18011E79C (_winrt--Windows--Foundation--AsyncOperationCompletedHandler_bool_--AsyncOperationCompletedHandle.c)
 *     _winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult_::AsyncOperationCompletedHandler_winrt::Windows::Internal::System::HostShellExecuteResult___lambda_684ed0abe1937fdb2aabf1c79a45f199____::_1_::dtor$0 @ 0x1801DA9E8 (_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--Internal--System--Ho.c)
 * Callees:
 *     WINRT_CloseHandle @ 0x180112E33 (WINRT_CloseHandle.c)
 */

BOOL __fastcall lambda_1f2188b7025b44ab0adc907934d1d948_::__lambda_1f2188b7025b44ab0adc907934d1d948_(void **a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = WINRT_CloseHandle(v2);
    *a1 = 0LL;
  }
  return result;
}
