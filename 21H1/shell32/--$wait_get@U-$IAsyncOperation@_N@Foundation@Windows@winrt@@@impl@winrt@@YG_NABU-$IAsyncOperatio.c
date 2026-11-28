/*
 * XREFs of ??$wait_get@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YG_NABU?$IAsyncOperation@_N@Foundation@Windows@1@@Z @ 0x6998A2B9
 * Callers:
 *     _lambda_01adee06db5a4eebd69b039dad2ba595_::operator() @ 0x6998A322 (_lambda_01adee06db5a4eebd69b039dad2ba595_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?check_hresult@winrt@@YGXUhresult@1@@Z @ 0x69982202 (-check_hresult@winrt@@YGXUhresult@1@@Z.c)
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QBE?AW4AsyncStatus@Foundation@Windows@3@XZ @ 0x69984D61 (-Status@-$consume_Windows_Foundation_IAsyncInfo@U-$IAsyncOperation@UStorageFolder@Storage@Window.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YGXABU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z @ 0x6998A245 (--$wait_for_completed@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YGXABU-$IAsyn.c)
 */

char __thiscall winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<bool>>(int *this)
{
  int v2; // ecx
  int v3; // eax
  unsigned int v5; // [esp+7h] [ebp-5h] BYREF

  if ( !winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFolder>>::Status(this) )
    winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>(this);
  v2 = *this;
  LOBYTE(v5) = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v2 + 32))(
         *(_DWORD *)(*(_DWORD *)v2 + 32),
         v2,
         &v5);
  winrt::check_hresult(v3);
  return v5;
}
