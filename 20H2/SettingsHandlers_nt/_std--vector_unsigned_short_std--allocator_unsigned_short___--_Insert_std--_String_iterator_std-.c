/*
 * XREFs of _std::vector_unsigned_short_std::allocator_unsigned_short___::_Insert_std::_String_iterator_std::_String_val_std::_Simple_types_unsigned_short________::_1_::catch$0 @ 0x18024CDC8
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QEAAXPEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@_K@Z @ 0x1800153D0 (-deallocate@-$_Wrap_alloc@V-$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QE.c)
 *     ?_Getal@?$_Vector_alloc@$0A@U?$_Vec_base_types@GV?$allocator@G@std@@@std@@@std@@QEBA?AU?$_Wrap_alloc@V?$allocator@G@std@@@2@XZ @ 0x1800DCE08 (-_Getal@-$_Vector_alloc@$0A@U-$_Vec_base_types@GV-$allocator@G@std@@@std@@@std@@QEBA-AU-$_Wrap_a.c)
 *     _CxxThrowException_0 @ 0x18023986C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_short_std::allocator_unsigned_short___::_Insert_std::_String_iterator_std::_String_val_std::_Simple_types_unsigned_short________::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  _RTL_AVL_TABLE *v3; // rax

  v3 = (_RTL_AVL_TABLE *)std::_Vector_alloc<0,std::_Vec_base_types<unsigned short>>::_Getal(a1, a2 + 144);
  std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(v3, *(PVOID *)(a2 + 136));
  throw;
}
