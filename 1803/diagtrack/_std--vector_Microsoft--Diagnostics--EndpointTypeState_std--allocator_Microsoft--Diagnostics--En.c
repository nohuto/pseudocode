/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EndpointTypeState_std::allocator_Microsoft::Diagnostics::EndpointTypeState___::emplace_back___::_1_::catch$63 @ 0x18005686C
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$destroy@UEndpointTypeState@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@1@QEAUEndpointTypeState@Diagnostics@Microsoft@@@Z @ 0x1800565D8 (--$destroy@UEndpointTypeState@Diagnostics@Microsoft@@@-$_Default_allocator_traits@V-$allocator@U.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EndpointTypeState_std::allocator_Microsoft::Diagnostics::EndpointTypeState___::emplace_back___::_1_::catch_63(
        __int64 a1,
        __int64 a2)
{
  std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EndpointTypeState>>::destroy<Microsoft::Diagnostics::EndpointTypeState>(
    a1,
    *(_QWORD *)(a2 + 120) + 152LL * *(_QWORD *)(a2 + 128));
  std::_Deallocate(*(char **)(a2 + 120), *(_QWORD *)(a2 + 112), 0x98uLL);
  throw;
}
