/*
 * XREFs of __anonymous_namespace_::ListCompatibleDrivers_::_1_::dtor$0 @ 0x18023F92A
 * Callers:
 *     <none>
 * Callees:
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___ @ 0x180031710 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_--DriverInfo__.c)
 */

void __fastcall _anonymous_namespace_::ListCompatibleDrivers_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___(*(__int64 **)(a2 + 176));
  }
}
