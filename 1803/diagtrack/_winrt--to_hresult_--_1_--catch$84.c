/*
 * XREFs of _winrt::to_hresult_::_1_::catch$84 @ 0x180082FF5
 * Callers:
 *     <none>
 * Callees:
 *     ?to_abi@hresult_error@winrt@@QEBAJXZ @ 0x180032CD8 (-to_abi@hresult_error@winrt@@QEBAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall winrt::to_hresult_::_1_::catch_84(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 160) = winrt::hresult_error::to_abi(*(winrt::hresult_error **)(a2 + 96));
  return &loc_180082FD2;
}
