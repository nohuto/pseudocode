/*
 * XREFs of std::_Func_impl_no_alloc__lambda_addbfbcc2c763842573661cc64df0a6e__long_Microsoft::Diagnostics::Tenant_&_::_Move @ 0x180173FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_addbfbcc2c763842573661cc64df0a6e__long_Microsoft::Diagnostics::Tenant___::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = off_1802D3FF0;
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)(a1 + 24);
  *(_OWORD *)(a2 + 40) = *(_OWORD *)(a1 + 40);
  return result;
}
