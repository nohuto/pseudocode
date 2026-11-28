/*
 * XREFs of ?ResultFromCppWinRTException@details@wil@@YAJPEAG_K@Z @ 0x180031254
 * Callers:
 *     _wil::details::ResultFromCaughtExceptionInternal_::_1_::catch$2 @ 0x18003112E (_wil--details--ResultFromCaughtExceptionInternal_--_1_--catch$2.c)
 *     _wil::details::ResultFromCaughtExceptionInternal_::_1_::catch$6 @ 0x18003121B (_wil--details--ResultFromCaughtExceptionInternal_--_1_--catch$6.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 */

void __fastcall __noreturn wil::details::ResultFromCppWinRTException(wil::details *this, unsigned __int16 *a2)
{
  __int64 *v2; // rbp
  winrt::hresult_error *v3; // rbx
  HSTRING *v4; // rax
  PCWSTR StringRawBuffer; // rax
  HSTRING v6; // rcx
  __int64 *v7; // rdx
  __int64 v8; // [rsp+0h] [rbp-38h] BYREF
  const winrt::hresult_error *v9[3]; // [rsp+20h] [rbp-18h] BYREF

  v9[1] = (const winrt::hresult_error *)-2LL;
  try
  {
    throw;
  }
  catch ( const winrt::hresult_error *v9 )
  {
    v7 = &v8;
    v2 = v7;
    v3 = (winrt::hresult_error *)v7[4];
    if ( v7[8] )
    {
      v4 = (HSTRING *)winrt::hresult_error::message(v3, v2 + 10);
      StringRawBuffer = WindowsGetStringRawBuffer(*v4, 0LL);
      StringCchPrintfW((unsigned __int16 *)v2[8], v2[9], L"winrt::hresult_error: %ls", StringRawBuffer);
      v6 = (HSTRING)v2[10];
      if ( v6 )
        WindowsDeleteString(v6);
    }
    *((_DWORD *)v2 + 20) = winrt::hresult_error::to_abi(v3);
    return;
  }
  catch ( ... )
  {
    return;
  }
}
