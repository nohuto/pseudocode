/*
 * XREFs of std::_Func_impl_no_alloc__lambda_99410e291b5c90cac23cc6d2b19e68ab__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable___::_Do_call @ 0x1801908F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPropertyAsync@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@3@AEBUhstring@param@3@@Z @ 0x18018F284 (-GetPropertyAsync@-$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA-.c)
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_99410e291b5c90cac23cc6d2b19e68ab__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable___::_Do_call(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rax
  __int64 *v4; // rcx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD **)(a1 + 16);
  v4 = *(__int64 **)(a1 + 8);
  v6[0] = *v2;
  winrt::impl::consume_Windows_System_IUser<winrt::Windows::System::IUser>::GetPropertyAsync(v4, a2, v6);
  return a2;
}
