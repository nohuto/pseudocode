/*
 * XREFs of ?deallocate@?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@QEAAXQEAUEndpointTypeState@Diagnostics@Microsoft@@_K@Z @ 0x1800571C8
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::EndpointTypeState_std::allocator_Microsoft::Diagnostics::EndpointTypeState___::_Emplace_reallocate___::_1_::catch$28 @ 0x180051290 (_std--vector_Microsoft--Diagnostics--EndpointTypeState_std--allocator_Microsoft--Diagnostics--En.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<Microsoft::Diagnostics::EndpointTypeState>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, 184 * a3);
}
