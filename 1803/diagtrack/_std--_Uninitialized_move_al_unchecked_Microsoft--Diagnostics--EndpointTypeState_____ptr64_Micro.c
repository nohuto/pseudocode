/*
 * XREFs of _std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::EndpointTypeState_____ptr64_Microsoft::Diagnostics::EndpointTypeState_____ptr64_std::allocator_Microsoft::Diagnostics::EndpointTypeState____::_1_::catch$56 @ 0x18005632B
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndpointTypeState@Diagnostics@Microsoft@@0AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x1800554F4 (--$_Destroy_range@V-$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndp.c)
 */

void __fastcall __noreturn std::_Uninitialized_move_al_unchecked_Microsoft::Diagnostics::EndpointTypeState_____ptr64_Microsoft::Diagnostics::EndpointTypeState_____ptr64_std::allocator_Microsoft::Diagnostics::EndpointTypeState____::_1_::catch_56(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>(
    *(_QWORD *)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
