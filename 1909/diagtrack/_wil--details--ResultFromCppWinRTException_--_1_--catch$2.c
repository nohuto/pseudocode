/*
 * XREFs of _wil::details::ResultFromCppWinRTException_::_1_::catch$2 @ 0x18003DD4A
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x180003610 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     WINRT_WindowsGetStringRawBuffer @ 0x18000CF84 (WINRT_WindowsGetStringRawBuffer.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003F6B0 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x18003F86C (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 *     ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ @ 0x18003FE18 (-to_abi@hresult_error@winrt@@QEBA-AUhresult@2@XZ.c)
 */

void *__fastcall wil::details::ResultFromCppWinRTException_::_1_::catch_2(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  HSTRING *v4; // rax
  PCWSTR StringRawBuffer; // rax

  v3 = *(_QWORD *)(a2 + 32);
  if ( *(_QWORD *)(a2 + 64) )
  {
    v4 = (HSTRING *)winrt::hresult_error::message(v3, a2 + 80);
    StringRawBuffer = WINRT_WindowsGetStringRawBuffer(*v4, 0LL);
    StringCchPrintfW(*(wchar_t **)(a2 + 64), *(_QWORD *)(a2 + 72), L"winrt::hresult_error: %ls", StringRawBuffer);
    winrt::handle_type<winrt::impl::hstring_traits>::close((winrt::hstring *)(a2 + 80));
  }
  *(_DWORD *)(a2 + 80) = *(_DWORD *)winrt::hresult_error::to_abi(v3, a2 + 80);
  return &loc_18003DD3D;
}
