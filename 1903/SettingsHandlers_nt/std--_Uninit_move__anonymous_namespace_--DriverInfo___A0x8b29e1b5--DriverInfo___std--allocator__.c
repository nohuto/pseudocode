/*
 * XREFs of std::_Uninit_move__anonymous_namespace_::DriverInfo___A0x8b29e1b5::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo__A0x8b29e1b5::DriverInfo_ @ 0x180023BC0
 * Callers:
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Reallocate @ 0x180029E80 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_180029E80.c)
 * Callees:
 *     std::_Wrap_alloc_std::allocator__anonymous_namespace_::DriverInfo___::construct__anonymous_namespace_::DriverInfo_A0x8b29e1b5::DriverInfo_ @ 0x180023D70 (std--_Wrap_alloc_std--allocator__anonymous_namespace_--DriverInfo___--construct__anonymous_names.c)
 */

__int64 __fastcall std::_Uninit_move__anonymous_namespace_::DriverInfo___A0x8b29e1b5::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo__A0x8b29e1b5::DriverInfo_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 40LL )
  {
    std::_Wrap_alloc_std::allocator__anonymous_namespace_::DriverInfo___::construct__anonymous_namespace_::DriverInfo_A0x8b29e1b5::DriverInfo_(
      a1,
      a3,
      i);
    a3 += 40LL;
  }
  return a3;
}
