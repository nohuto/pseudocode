/*
 * XREFs of _std::vector_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath____std::allocator_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath_______::emplace_back_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath______::_1_::catch$94 @ 0x1801C2488
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$destroy@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@?$_Default_allocator_traits@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@1@QEAV?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@1@@Z @ 0x180144980 (--$destroy@V-$unique_ptr@VBindingPath@NetSetup2@@U-$default_delete@VBindingPath@NetSetup2@@@std@.c)
 */

void __fastcall __noreturn std::vector_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath____std::allocator_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath_______::emplace_back_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath______::_1_::catch_94(
        __int64 a1,
        unsigned __int64 *a2)
{
  char *v3; // rbx

  v3 = (char *)a2[16];
  std::_Default_allocator_traits<std::allocator<std::unique_ptr<NetSetup2::BindingPath>>>::destroy<std::unique_ptr<NetSetup2::BindingPath>>(
    a1,
    (_QWORD **)&v3[8 * a2[17]]);
  std::_Deallocate(v3, a2[14], 8uLL);
  throw;
}
