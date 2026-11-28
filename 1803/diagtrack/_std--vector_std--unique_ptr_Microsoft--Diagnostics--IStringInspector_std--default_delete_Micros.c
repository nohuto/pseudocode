/*
 * XREFs of _std::vector_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector____std::allocator_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector______::_1_::catch$105 @ 0x18010F24C
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall __noreturn std::vector_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector____std::allocator_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::IStringInspector_std::default_delete_Microsoft::Diagnostics::IStringInspector______::_1_::catch_105(
        __int64 a1,
        unsigned __int64 *a2)
{
  char *v3; // rbx
  void (__fastcall ***v4)(_QWORD, __int64); // rcx

  v3 = (char *)a2[16];
  v4 = *(void (__fastcall ****)(_QWORD, __int64))&v3[8 * a2[17]];
  if ( v4 )
    (**v4)(v4, 1LL);
  std::_Deallocate(v3, a2[14], 8uLL);
  throw;
}
