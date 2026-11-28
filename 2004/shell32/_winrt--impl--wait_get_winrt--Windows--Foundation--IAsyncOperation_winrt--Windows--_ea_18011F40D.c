/*
 * XREFs of _winrt::impl::wait_get_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Storage::StorageFolder____::_1_::dtor$4 @ 0x18011F40D
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@XZ @ 0x18011F528 (--1-$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall winrt::impl::wait_get_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Storage::StorageFolder____::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 2;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    return winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::IStorageItem>::~IAsyncOperation<winrt::Windows::Storage::IStorageItem>(*(_QWORD *)(a2 + 48));
  }
  return result;
}
