/*
 * XREFs of ?to_abi@hresult_error@winrt@@QEBAJXZ @ 0x180032CD8
 * Callers:
 *     _wil::details::ResultFromCppWinRTException_::_1_::catch$11 @ 0x180031282 (_wil--details--ResultFromCppWinRTException_--_1_--catch$11.c)
 *     _Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch$3 @ 0x18007956F (_Microsoft--Diagnostics--ResultFromCaughtExceptionBase_--_1_--catch$3.c)
 *     _winrt::to_hresult_::_1_::catch$84 @ 0x180082FF5 (_winrt--to_hresult_--_1_--catch$84.c)
 *     _winrt::to_hresult_::_1_::catch$85 @ 0x18008301F (_winrt--to_hresult_--_1_--catch$85.c)
 *     _winrt::to_hresult_::_1_::catch$87 @ 0x1800830E1 (_winrt--to_hresult_--_1_--catch$87.c)
 *     _winrt::to_hresult_::_1_::catch$88 @ 0x180083186 (_winrt--to_hresult_--_1_--catch$88.c)
 *     _winrt::to_hresult_::_1_::catch$89 @ 0x18008322B (_winrt--to_hresult_--_1_--catch$89.c)
 * Callees:
 *     WINRT_SetRestrictedErrorInfo @ 0x18000D265 (WINRT_SetRestrictedErrorInfo.c)
 */

__int64 __fastcall winrt::hresult_error::to_abi(winrt::hresult_error *this)
{
  if ( *((_QWORD *)this + 2) )
    WINRT_SetRestrictedErrorInfo();
  return *((unsigned int *)this + 3);
}
