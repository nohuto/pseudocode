/*
 * XREFs of ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ @ 0x180172708
 * Callers:
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$1 @ 0x1802B6BA6 (_wil--details--ResultFromCaughtException_CppWinRt_--_1_--catch$1.c)
 *     _wil::details::ResultFromCaughtException_CppWinRt_::_1_::catch$7 @ 0x1802B6D4D (_wil--details--ResultFromCaughtException_CppWinRt_--_1_--catch$7.c)
 *     _Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch$3 @ 0x1802B8E67 (_Microsoft--Diagnostics--ResultFromCaughtExceptionBase_--_1_--catch$3.c)
 *     _winrt::to_hresult_::_1_::catch$16 @ 0x1802B9408 (_winrt--to_hresult_--_1_--catch$16.c)
 *     _winrt::to_hresult_::_1_::catch$17 @ 0x1802B943D (_winrt--to_hresult_--_1_--catch$17.c)
 *     _winrt::to_hresult_::_1_::catch$19 @ 0x1802B94FE (_winrt--to_hresult_--_1_--catch$19.c)
 *     _winrt::to_hresult_::_1_::catch$20 @ 0x1802B958D (_winrt--to_hresult_--_1_--catch$20.c)
 *     _winrt::to_hresult_::_1_::catch$21 @ 0x1802B961C (_winrt--to_hresult_--_1_--catch$21.c)
 * Callees:
 *     WINRT_SetRestrictedErrorInfo @ 0x18016D3CF (WINRT_SetRestrictedErrorInfo.c)
 */

_DWORD *__fastcall winrt::hresult_error::to_abi(__int64 a1, _DWORD *a2)
{
  if ( *(_QWORD *)(a1 + 16) )
    WINRT_SetRestrictedErrorInfo();
  *a2 = *(_DWORD *)(a1 + 12);
  return a2;
}
