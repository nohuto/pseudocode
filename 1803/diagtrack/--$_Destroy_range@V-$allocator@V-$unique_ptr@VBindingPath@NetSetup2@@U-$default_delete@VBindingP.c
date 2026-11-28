/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@0@0AEAV?$allocator@V?$unique_ptr@VBindingPath@NetSetup2@@U?$default_delete@VBindingPath@NetSetup2@@@std@@@std@@@0@@Z @ 0x1801448F4
 * Callers:
 *     _std::_Uninitialized_move_al_unchecked_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath________ptr64_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath________ptr64_std::allocator_std::unique_ptr_NetSetup2::BindingPath_std::default_delete_NetSetup2::BindingPath________::_1_::catch$15 @ 0x1801C215E (_std--_Uninitialized_move_al_unchecked_std--unique_ptr_NetSetup2--BindingPath_std--default_delet.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$vector@VProperty@NetSetup2@@V?$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z @ 0x180144D78 (--_G-$vector@VProperty@NetSetup2@@V-$allocator@VProperty@NetSetup2@@@std@@@std@@QEAAPEAXI@Z.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::unique_ptr<NetSetup2::BindingPath>>>(_QWORD **a1, _QWORD **a2)
{
  _QWORD **v3; // rbx
  _QWORD *v4; // rdi
  void *v5; // rcx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      v4 = *v3;
      if ( *v3 )
      {
        v5 = (void *)v4[1];
        if ( v5 )
          std::vector<NetSetup2::Property>::`scalar deleting destructor'(v5);
        operator delete(v4);
      }
      ++v3;
    }
    while ( v3 != a2 );
  }
}
