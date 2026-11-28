/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800FEBF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>::_Destroy(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 16) + 64LL))(a1 + 16, 0LL);
}
