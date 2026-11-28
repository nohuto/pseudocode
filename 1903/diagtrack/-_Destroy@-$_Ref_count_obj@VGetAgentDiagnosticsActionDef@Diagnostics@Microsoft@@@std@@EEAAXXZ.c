/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800FEF90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>::_Destroy(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 16) + 64LL))(a1 + 16, 0LL);
}
