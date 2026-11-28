/*
 * XREFs of ??0hresult_error@winrt@@QEAA@JAEBUhstring@param@1@PEAUIUnknown@@@Z @ 0x18007F1C4
 * Callers:
 *     _winrt::to_hresult_::_1_::catch$85 @ 0x18008301F (_winrt--to_hresult_--_1_--catch$85.c)
 *     _winrt::to_hresult_::_1_::catch$87 @ 0x1800830E1 (_winrt--to_hresult_--_1_--catch$87.c)
 *     _winrt::to_hresult_::_1_::catch$88 @ 0x180083186 (_winrt--to_hresult_--_1_--catch$88.c)
 *     _winrt::to_hresult_::_1_::catch$89 @ 0x18008322B (_winrt--to_hresult_--_1_--catch$89.c)
 * Callees:
 *     WINRT_GetRestrictedErrorInfo @ 0x18000D26B (WINRT_GetRestrictedErrorInfo.c)
 *     RoOriginateLanguageException_0 @ 0x18000D271 (RoOriginateLanguageException_0.c)
 */

winrt::hresult_error *__fastcall winrt::hresult_error::hresult_error(
        winrt::hresult_error *this,
        int a2,
        const struct winrt::param::hstring *a3,
        struct IUnknown *a4)
{
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = -1430532899;
  *((_DWORD *)this + 3) = a2;
  *((_QWORD *)this + 2) = 0LL;
  RoOriginateLanguageException_0();
  WINRT_GetRestrictedErrorInfo();
  return this;
}
