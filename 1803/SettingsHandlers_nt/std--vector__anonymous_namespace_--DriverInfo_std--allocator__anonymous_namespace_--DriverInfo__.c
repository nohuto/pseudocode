/*
 * XREFs of std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___ @ 0x180022374
 * Callers:
 *     __anonymous_namespace_::ListCompatibleDrivers_::_1_::dtor$0 @ 0x180024A27 (__anonymous_namespace_--ListCompatibleDrivers_--_1_--dtor$0.c)
 *     _SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers_::_1_::dtor$5 @ 0x18002563C (_SystemSettings--Accessibility--BrailleDriverSettings--UpdateBrailleDrivers_--_1_--dtor$5.c)
 * Callees:
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Destroy @ 0x180025B48 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_180025B48.c)
 */

void __fastcall std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___(
        _QWORD *a1)
{
  if ( *a1 )
  {
    std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Destroy(
      a1,
      *a1,
      a1[1]);
    operator delete((void *)*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
