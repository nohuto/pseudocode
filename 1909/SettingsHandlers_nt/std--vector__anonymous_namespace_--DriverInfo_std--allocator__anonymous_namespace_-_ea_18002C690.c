/*
 * XREFs of std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::push_back @ 0x18002C690
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x180028654 (_anonymous_namespace_--ListCompatibleDrivers.c)
 * Callees:
 *     std::_Wrap_alloc_std::allocator__anonymous_namespace_::DriverInfo___::construct__anonymous_namespace_::DriverInfo_A0x8b29e1b5::DriverInfo_ @ 0x180024068 (std--_Wrap_alloc_std--allocator__anonymous_namespace_--DriverInfo___--construct__anonymous_names.c)
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Reserve @ 0x18002B194 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_18002B194.c)
 */

char __fastcall std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::push_back(
        __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  __int64 v6; // r8
  __int64 v7; // rdi
  __int64 v8; // r8
  char result; // al

  v4 = a1[1];
  if ( a2 < v4 && *a1 <= a2 )
  {
    v6 = *a1;
    v7 = (__int64)(a2 - *a1) / 40;
    if ( v4 == a1[2] )
    {
      std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Reserve(a1);
      v6 = *a1;
      v4 = a1[1];
    }
    v8 = v6 + 40 * v7;
  }
  else
  {
    if ( v4 == a1[2] )
    {
      std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Reserve(a1);
      v4 = a1[1];
    }
    v8 = a2;
  }
  result = std::_Wrap_alloc_std::allocator__anonymous_namespace_::DriverInfo___::construct__anonymous_namespace_::DriverInfo_A0x8b29e1b5::DriverInfo_(
             v4,
             v4,
             v8);
  a1[1] += 40LL;
  return result;
}
