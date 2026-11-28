/*
 * XREFs of _wil::wait_for_completion_Windows::Internal::Graphics::Display::DisplayEnhancementManagement::DisplayEnhancementManagement___Microsoft::WRL::ComPtr_Windows::Internal::Graphics::Display::DisplayEnhancementManagement::IDisplayEnhancementManagement____::_1_::dtor$0 @ 0x180031F78
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180032DE4 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 */

__int64 __fastcall wil::wait_for_completion_Windows::Internal::Graphics::Display::DisplayEnhancementManagement::DisplayEnhancementManagement___Microsoft::WRL::ComPtr_Windows::Internal::Graphics::Display::DisplayEnhancementManagement::IDisplayEnhancementManagement____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(*(_QWORD *)(a2 + 64));
  }
  return result;
}
