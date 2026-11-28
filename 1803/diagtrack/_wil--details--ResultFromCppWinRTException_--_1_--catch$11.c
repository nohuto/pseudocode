/*
 * XREFs of _wil::details::ResultFromCppWinRTException_::_1_::catch$11 @ 0x180031282
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180004FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x180032A18 (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 *     ?to_abi@hresult_error@winrt@@QEBAJXZ @ 0x180032CD8 (-to_abi@hresult_error@winrt@@QEBAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::details::ResultFromCppWinRTException_::_1_::catch_11(__int64 a1, __int64 a2)
{
  winrt::hresult_error *v3; // rbx
  HSTRING *v4; // rax
  PCWSTR StringRawBuffer; // rax
  HSTRING v6; // rcx

  v3 = *(winrt::hresult_error **)(a2 + 32);
  if ( *(_QWORD *)(a2 + 64) )
  {
    v4 = (HSTRING *)winrt::hresult_error::message(*(_QWORD *)(a2 + 32), a2 + 80);
    StringRawBuffer = WindowsGetStringRawBuffer(*v4, 0LL);
    StringCchPrintfW(
      *(unsigned __int16 **)(a2 + 64),
      *(_QWORD *)(a2 + 72),
      L"winrt::hresult_error: %ls",
      StringRawBuffer);
    v6 = *(HSTRING *)(a2 + 80);
    if ( v6 )
      WindowsDeleteString(v6);
  }
  *(_DWORD *)(a2 + 80) = winrt::hresult_error::to_abi(v3);
  return &loc_180031275;
}
