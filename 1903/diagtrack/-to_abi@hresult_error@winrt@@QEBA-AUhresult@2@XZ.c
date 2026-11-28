/*
 * XREFs of ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ @ 0x180035A5C
 * Callers:
 *     _wil::details::ResultFromCppWinRTException_::_1_::catch$2 @ 0x18003391A (_wil--details--ResultFromCppWinRTException_--_1_--catch$2.c)
 *     _Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch$3 @ 0x18007D2C2 (_Microsoft--Diagnostics--ResultFromCaughtExceptionBase_--_1_--catch$3.c)
 *     _winrt::to_hresult_::_1_::catch$24 @ 0x18008881D (_winrt--to_hresult_--_1_--catch$24.c)
 *     _winrt::to_hresult_::_1_::catch$25 @ 0x180088849 (_winrt--to_hresult_--_1_--catch$25.c)
 *     _winrt::to_hresult_::_1_::catch$27 @ 0x180088912 (_winrt--to_hresult_--_1_--catch$27.c)
 *     _winrt::to_hresult_::_1_::catch$28 @ 0x1800889B2 (_winrt--to_hresult_--_1_--catch$28.c)
 *     _winrt::to_hresult_::_1_::catch$29 @ 0x180088A52 (_winrt--to_hresult_--_1_--catch$29.c)
 * Callees:
 *     WINRT_SetRestrictedErrorInfo @ 0x18001262D (WINRT_SetRestrictedErrorInfo.c)
 */

_DWORD *__fastcall winrt::hresult_error::to_abi(__int64 a1, _DWORD *a2)
{
  if ( *(_QWORD *)(a1 + 16) )
    WINRT_SetRestrictedErrorInfo();
  *a2 = *(_DWORD *)(a1 + 12);
  return a2;
}
