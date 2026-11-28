/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EndpointTypeState_std::allocator_Microsoft::Diagnostics::EndpointTypeState___::_Emplace_reallocate___::_1_::catch$28 @ 0x180051290
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUEndpointTypeState@Diagnostics@Microsoft@@0@Z @ 0x180056730 (-_Destroy@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeState@Dia.c)
 *     ?deallocate@?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@QEAAXQEAUEndpointTypeState@Diagnostics@Microsoft@@_K@Z @ 0x1800571C8 (-deallocate@-$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@QEAAXQEAUEndpointTypeSta.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EndpointTypeState_std::allocator_Microsoft::Diagnostics::EndpointTypeState___::_Emplace_reallocate___::_1_::catch_28(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rcx

  std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Destroy(a1, a2[14], a2[17]);
  std::allocator<Microsoft::Diagnostics::EndpointTypeState>::deallocate(v3, a2[4], a2[15]);
  throw;
}
