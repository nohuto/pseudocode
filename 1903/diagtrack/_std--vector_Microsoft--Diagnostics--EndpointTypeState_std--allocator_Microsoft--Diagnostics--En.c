/*
 * XREFs of _std::vector_Microsoft::Diagnostics::EndpointTypeState_std::allocator_Microsoft::Diagnostics::EndpointTypeState___::_Emplace_reallocate___::_1_::catch$43 @ 0x180046F95
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUEndpointTypeState@Diagnostics@Microsoft@@0@Z @ 0x18004C74C (-_Destroy@-$vector@UEndpointTypeState@Diagnostics@Microsoft@@V-$allocator@UEndpointTypeState@Dia.c)
 */

void __fastcall __noreturn std::vector_Microsoft::Diagnostics::EndpointTypeState_std::allocator_Microsoft::Diagnostics::EndpointTypeState___::_Emplace_reallocate___::_1_::catch_43(
        __int64 a1,
        __int64 a2)
{
  std::vector<Microsoft::Diagnostics::EndpointTypeState>::_Destroy(a1, *(_QWORD *)(a2 + 128), *(_QWORD *)(a2 + 144));
  std::_Deallocate<16,0>(*(void **)(a2 + 152), 152LL * *(_QWORD *)(a2 + 136));
  throw;
}
