/*
 * XREFs of std::_Uninit_move__anonymous_namespace_::DriverInfo_____ptr64_A0x8b29e1b5::DriverInfo_____ptr64_std::allocator__anonymous_namespace_::DriverInfo__A0x8b29e1b5::DriverInfo_ @ 0x180020FB8
 * Callers:
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Reallocate @ 0x180026228 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_180026228.c)
 * Callees:
 *     std::_Wrap_alloc_std::allocator__anonymous_namespace_::DriverInfo___::construct__anonymous_namespace_::DriverInfo_A0x8b29e1b5::DriverInfo_ @ 0x180021098 (std--_Wrap_alloc_std--allocator__anonymous_namespace_--DriverInfo___--construct__anonymous_names.c)
 */

void **__fastcall std::_Uninit_move__anonymous_namespace_::DriverInfo_____ptr64_A0x8b29e1b5::DriverInfo_____ptr64_std::allocator__anonymous_namespace_::DriverInfo__A0x8b29e1b5::DriverInfo_(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  void **v3; // rbx
  __int64 v5; // rdi
  void **i; // rbx
  void **v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        std::_Wrap_alloc_std::allocator__anonymous_namespace_::DriverInfo___::construct__anonymous_namespace_::DriverInfo_A0x8b29e1b5::DriverInfo_(
          a1,
          v3,
          v5);
        v3 += 5;
        v8 = v3;
        v5 += 40LL;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 5 )
      std::wstring::~wstring(i);
    throw;
  }
  return v3;
}
