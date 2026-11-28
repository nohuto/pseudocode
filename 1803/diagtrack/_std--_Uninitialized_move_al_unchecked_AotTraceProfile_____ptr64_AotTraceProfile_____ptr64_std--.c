/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_AotTraceProfile_____ptr64_AotTraceProfile_____ptr64_std::allocator_AotTraceProfile____::_1_::catch$7 @ 0x18010ED31
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UAotTraceProfile@@@std@@@std@@YAXPEAUAotTraceProfile@@0AEAV?$allocator@UAotTraceProfile@@@0@@Z @ 0x1800DEA38 (--$_Destroy_range@V-$allocator@UAotTraceProfile@@@std@@@std@@YAXPEAUAotTraceProfile@@0AEAV-$allo.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_AotTraceProfile_____ptr64_AotTraceProfile_____ptr64_std::allocator_AotTraceProfile____::_1_::catch_7(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<AotTraceProfile>>(*(_QWORD *)(a2 + 88), *(_QWORD *)(a2 + 80));
  throw;
}
