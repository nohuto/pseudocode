/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EndpointTypeState_std::allocator_Microsoft::Diagnostics::EndpointTypeState___::_Emplace_reallocate___::_1_::catch$37 @ 0x180069CF0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUEndpointTypeState@Diagnostics@Microsoft@@0@Z @ 0x18006E66C (-_Destroy@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeState@Dia.c)
 *     ?deallocate@?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@QEAAXQEAUEndpointTypeState@Diagnostics@Microsoft@@_K@Z @ 0x18006EF3C (-deallocate@-$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@QEAAXQEAUEndpointTypeSta.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EndpointTypeState_std::allocator_Microsoft::Diagnostics::EndpointTypeState___::_Emplace_reallocate___::_1_::catch_37(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rcx

  std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Destroy(a1, a2[14], a2[16]);
  std::allocator<Microsoft::Diagnostics::EndpointTypeState>::deallocate(v3, a2[17], a2[15]);
  throw;
}
