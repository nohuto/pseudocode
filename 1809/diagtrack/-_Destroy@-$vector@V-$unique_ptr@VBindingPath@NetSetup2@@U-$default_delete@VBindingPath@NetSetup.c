/*
 * XREFs of ?_Destroy@?$vector@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@2@@std@@AEAAXPEAV?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@2@0@Z @ 0x180198B60
 * Callers:
 *     _std::vector_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath____std::allocator_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath_______::_Emplace_reallocate_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath______::_1_::catch$116 @ 0x180221569 (_std--vector_std--unique_ptr_NetSetup2--BindingPath_std--default_delete_NetSetup2--BindingPath__.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z @ 0x18019507C (--_G-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z.c)
 */

void __fastcall std::vector<std::unique_ptr<NetSetup2::BindingPath>>::_Destroy(__int64 a1, _QWORD **a2, _QWORD **a3)
{
  _QWORD **v4; // rbx
  _QWORD *v5; // rdi
  void **v6; // rcx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      v5 = *v4;
      if ( *v4 )
      {
        v6 = (void **)v5[1];
        if ( v6 )
          std::vector<NetSetup2::Property>::`scalar deleting destructor'(v6);
        operator delete(v5, (const struct std::nothrow_t *)0x28);
      }
      ++v4;
    }
    while ( v4 != a3 );
  }
}
