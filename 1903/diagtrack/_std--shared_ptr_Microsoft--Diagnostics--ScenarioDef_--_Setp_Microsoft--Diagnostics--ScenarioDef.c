/*
 * XREFs of _std::shared_ptr_Microsoft::Diagnostics::ScenarioDef_::_Setp_Microsoft::Diagnostics::ScenarioDef__::_1_::catch$1 @ 0x18016040B
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

void __fastcall __noreturn std::shared_ptr_Microsoft::Diagnostics::ScenarioDef_::_Setp_Microsoft::Diagnostics::ScenarioDef__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a2 + 72);
  if ( v2 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 64LL))(v2, 1LL);
  throw;
}
