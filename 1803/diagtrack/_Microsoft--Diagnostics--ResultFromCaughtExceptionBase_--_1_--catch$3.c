/*
 * XREFs of _Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch$3 @ 0x18007956F
 * Callers:
 *     <none>
 * Callees:
 *     ?to_abi@hresult_error@winrt@@QEBAJXZ @ 0x180032CD8 (-to_abi@hresult_error@winrt@@QEBAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch_3(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 80) = winrt::hresult_error::to_abi(*(winrt::hresult_error **)(a2 + 48));
  return &loc_1800794F5;
}
