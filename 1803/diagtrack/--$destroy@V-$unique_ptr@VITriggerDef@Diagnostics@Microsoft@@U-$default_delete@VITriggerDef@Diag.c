/*
 * XREFs of ??$destroy@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$_Default_allocator_traits@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@1@QEAV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800D1680
 * Callers:
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::ITriggerDef_std::default_delete_Microsoft::Diagnostics::ITriggerDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::ITriggerDef_std::default_delete_Microsoft::Diagnostics::ITriggerDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::ITriggerDef_std::default_delete_Microsoft::Diagnostics::ITriggerDef______::_1_::catch$81 @ 0x1800D1A17 (_std--vector_std--unique_ptr_Microsoft--Diagnostics--ITriggerDef_std--default_delete_Microsoft--.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>>::destroy<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 result; // rax

  if ( *a2 )
    return (**(__int64 (__fastcall ***)(_QWORD, __int64))*a2)(*a2, 1LL);
  return result;
}
