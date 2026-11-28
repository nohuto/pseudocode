/*
 * XREFs of ?deallocate@?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@QEAAXQEAUEndpointTypeState@Diagnostics@Microsoft@@_K@Z @ 0x18006EF3C
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::EndpointTypeState_std::allocator_Microsoft::Diagnostics::EndpointTypeState___::_Emplace_reallocate___::_1_::catch$37 @ 0x180069CF0 (_std--vector_Microsoft--Diagnostics--EndpointTypeState_std--allocator_Microsoft--Diagnostics--En.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<Microsoft::Diagnostics::EndpointTypeState>::deallocate(__int64 a1, void *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)(184 * a3));
}
