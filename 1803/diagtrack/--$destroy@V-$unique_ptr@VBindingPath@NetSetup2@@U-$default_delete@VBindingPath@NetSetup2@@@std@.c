/*
 * XREFs of ??$destroy@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@?$_Default_allocator_traits@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@1@QEAV?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@1@@Z @ 0x180144980
 * Callers:
 *     _std::vector_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath____std::allocator_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath_______::emplace_back_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath______::_1_::catch$94 @ 0x1801C2488 (_std--vector_std--unique_ptr_NetSetup2--BindingPath_std--default_delete_NetSetup2--BindingPath__.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z @ 0x180144D78 (--_G-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z.c)
 */

void __fastcall std::_Default_allocator_traits<std::allocator<std::unique_ptr<NetSetup2::BindingPath>>>::destroy<std::unique_ptr<NetSetup2::BindingPath>>(
        __int64 a1,
        _QWORD **a2)
{
  _QWORD *v2; // rbx
  void *v3; // rcx

  v2 = *a2;
  if ( *a2 )
  {
    v3 = (void *)v2[1];
    if ( v3 )
      std::vector<NetSetup2::Property>::`scalar deleting destructor'(v3);
    operator delete(v2);
  }
}
