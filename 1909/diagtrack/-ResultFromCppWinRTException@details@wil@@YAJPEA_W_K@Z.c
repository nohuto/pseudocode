/*
 * XREFs of ?ResultFromCppWinRTException@details@wil@@YAJPEA_W_K@Z @ 0x18003DD1C
 * Callers:
 *     _wil::details::ResultFromCaughtExceptionInternal_::_1_::catch$2 @ 0x18003DBEE (_wil--details--ResultFromCaughtExceptionInternal_--_1_--catch$2.c)
 *     _wil::details::ResultFromCaughtExceptionInternal_::_1_::catch$6 @ 0x18003DCDB (_wil--details--ResultFromCaughtExceptionInternal_--_1_--catch$6.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn wil::details::ResultFromCppWinRTException(wil::details *this, wchar_t *a2)
{
  __int64 *v2; // rbp
  __int64 v3; // rdi
  HSTRING *v4; // rax
  PCWSTR StringRawBuffer; // rax
  __int64 *v6; // rdx
  __int64 v7; // [rsp+0h] [rbp-38h] BYREF
  const winrt::hresult_error *v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v8[1] = (const winrt::hresult_error *)-2LL;
  try
  {
    throw;
  }
  catch ( const winrt::hresult_error *v8 )
  {
    v6 = &v7;
    v2 = v6;
    v3 = v6[4];
    if ( v6[8] )
    {
      v4 = (HSTRING *)winrt::hresult_error::message(v3, v2 + 10);
      StringRawBuffer = WINRT_WindowsGetStringRawBuffer(*v4, 0LL);
      StringCchPrintfW((wchar_t *)v2[8], v2[9], L"winrt::hresult_error: %ls", StringRawBuffer);
      winrt::handle_type<winrt::impl::hstring_traits>::close((winrt::hstring *)(v2 + 10));
    }
    *((_DWORD *)v2 + 20) = *(_DWORD *)winrt::hresult_error::to_abi(v3, v2 + 10);
    return;
  }
  catch ( ... )
  {
    return;
  }
}
