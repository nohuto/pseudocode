/*
 * XREFs of _Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch$3 @ 0x1800882B2
 * Callers:
 *     <none>
 * Callees:
 *     ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ @ 0x18003FE18 (-to_abi@hresult_error@winrt@@QEBA-AUhresult@2@XZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch_3(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 80) = *winrt::hresult_error::to_abi(*(_QWORD *)(a2 + 48), (_DWORD *)(a2 + 80));
  return &loc_1800881F7;
}
