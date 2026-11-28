/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst________ptr64_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst________ptr64_std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst________::_1_::catch$6 @ 0x1801181FA
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@0AEAV?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1800F18EC (--$_Destroy_range@V-$allocator@U-$pair@_NV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst________ptr64_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst________ptr64_std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::ITriggerInst________::_1_::catch_6(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
